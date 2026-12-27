class Solution {
public:
    bitset<2001> vis[41][41];
    bool possiblyEquals(const string& s1, const string& s2, int i = 0, int j = 0, int d = 0) {
        if (i == s1.size() && j == s2.size()) return d == 0;
        if (vis[i][j][d + 1000]) return false;
        vis[i][j][d + 1000] = 1;
        if (d <= 0 && i < s1.size() && isdigit(s1[i])) {
            for (int k = i, v = 0; k < s1.size() && isdigit(s1[k]); ++k)
                if (possiblyEquals(s1, s2, k + 1, j, d + (v = v * 10 + s1[k] - '0'))) return true;
        } else if (d >= 0 && j < s2.size() && isdigit(s2[j])) {
            for (int k = j, v = 0; k < s2.size() && isdigit(s2[k]); ++k)
                if (possiblyEquals(s1, s2, i, k + 1, d - (v = v * 10 + s2[k] - '0'))) return true;
        } else if (d > 0 && j < s2.size()) {
            return possiblyEquals(s1, s2, i, j + 1, d - 1);
        } else if (d < 0 && i < s1.size()) {
            return possiblyEquals(s1, s2, i + 1, j, d + 1);
        } else if (d == 0 && i < s1.size() && j < s2.size() && s1[i] == s2[j]) {
            return possiblyEquals(s1, s2, i + 1, j + 1, 0);
        }
        return false;
    }
};