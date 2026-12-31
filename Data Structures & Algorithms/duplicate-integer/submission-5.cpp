class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if (nums.empty()) return false;
        sort(nums.begin(),nums.end());
        int f = 0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i] == nums[i+1]){
                f = 1;
            }
        }
        if(f==1){
            cout << "true\n";
            return true;
        }else{
            cout << "false\n";
            return false;
        }
    }
};