
class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int last[26];
        fill(last, last + 26, -1);

        int n = s.size();

        for(int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            ans += 1LL * (i - last[c]) * (n - i);
            last[c] = i;
        }

        return ans;
    }
};
