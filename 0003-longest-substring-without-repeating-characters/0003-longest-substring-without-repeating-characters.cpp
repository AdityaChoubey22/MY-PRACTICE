class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> last;   // char -> most recent index
        int left = 0, ans = 0;
        int n = s.size();

        for (int right = 0; right < n; ++right) {
            char c = s[right];
            // If c already appears inside the current window, shrink from the left
            if (last.count(c) && last[c] >= left) {
                left = last[c] + 1;
            }
            last[c] = right;                 // update latest position
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};