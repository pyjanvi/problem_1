#include <bits/stdc++.h>
using namespace std;

int maxCyclicSubstringSum(string s) {
    int n = s.size();
    string t = s + s;

    vector<int> freq(26, 0);
    int left = 0, currSum = 0, maxSum = 0;

    for (int right = 0; right < 2 * n; right++) {
        int idx = t[right] - 'a';
        currSum += (idx + 1);
        freq[idx]++;

        while (freq[idx] > 1) {
            int lidx = t[left] - 'a';
            currSum -= (lidx + 1);
            freq[lidx]--;
            left++;
        }
        if (right - left + 1 > n) {
            int lidx = t[left] - 'a';
            currSum -= (lidx + 1);
            freq[lidx]--;
            left++;
        }

        maxSum = max(maxSum, currSum);
    }

    return maxSum;
}

int main() {
    string s;
    cin >> s;
    cout << maxCyclicSubstringSum(s);
}