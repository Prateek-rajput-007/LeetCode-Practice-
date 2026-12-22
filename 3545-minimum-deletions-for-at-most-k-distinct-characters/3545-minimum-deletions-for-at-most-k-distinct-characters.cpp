class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int cnt = 0;

        for(int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if(freq[ch-'a'] == 0) {
                cnt++;
            }

            freq[ch-'a']++;
        }

        if(cnt <= k) {
            return 0;
        }

        sort(freq.begin(), freq.end());

        int del = 0;
        int idx = 0;

        while(cnt > k) {
            if(freq[idx] != 0) {
                del += freq[idx];
                cnt--;
            }
            idx++;
        }

        return del;
    }
};