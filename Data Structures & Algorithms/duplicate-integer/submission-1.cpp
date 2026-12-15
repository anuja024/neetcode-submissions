class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map <int, int> mp;
        for(int num : nums){
            mp[num]++;
        }
        for( auto& [key, value]:mp){
            if(value > 1) return true;
        }
        return false;
    }
};