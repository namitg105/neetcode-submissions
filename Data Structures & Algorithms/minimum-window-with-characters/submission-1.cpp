
class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (m == 0 || m > n)
            return "";

        int hash[256] = {0};
        int l = 0, r = 0;
        int count = 0;
        int minLen = INT_MAX;
        int startIndex = -1;

        // Store required character frequencies
        for (int i = 0; i < m; i++) {
            hash[t[i]]++;
        }

        while (r < n) {

            // Expand the window
            if (hash[s[r]] > 0) {
                count++;
            }

            hash[s[r]]--;

            // Shrink while the window is valid
            while (count == m) {

                // Update the minimum window
                if (r - l + 1 < minLen) {
                    minLen = r - l + 1;
                    startIndex = l;
                }

                // Remove the leftmost character
                hash[s[l]]++;

                if (hash[s[l]] > 0) {
                    count--;
                }

                l++;
            }

            r++;
        }

        return startIndex == -1
                   ? ""
                   : s.substr(startIndex, minLen);
    }
};