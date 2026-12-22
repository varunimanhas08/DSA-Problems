class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        // Count frequency of each character
        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        // Store only non-zero frequencies
        vector<int> v;
        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        // Sort in ascending order
        sort(v.begin(), v.end());

        int ans = 0;
        int n = v.size();

        // Delete characters with smallest frequencies
        for (int i = 0; i < n - k; i++) {
            ans += v[i];
        }

        return ans;
    }
};