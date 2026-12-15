class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        unordered_map<char,int> mp;
        unordered_map<char,int> mp1;

        for( char c: s){
            mp[c]++;
        }
        for( char c: t){
            mp1[c]++;
        }

        if(mp != mp1) return false;
        return true;
    }
};
