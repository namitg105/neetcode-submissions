class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        map<char, int> mpp;

for (int i = 0; i < 256; i++) {
    mpp[(char)i] = -1;
}
        int l=0, r = 0;
        int len=0, maxLen = 0;
        int n = s.size();
        while (r < n) {
            if (mpp[s[r]] == -1 || !(mpp[s[r]] >= l)) {
                len = r - l + 1;
                maxLen = max(len, maxLen);
                mpp[s[r]]=r;
                r++;
            } else {
                l = mpp[s[r]] + 1;
                len = r - l + 1;
                maxLen = max(len, maxLen);
                mpp[s[r]]=r;
                r++;
            }
        }
        return maxLen;
    }
};
