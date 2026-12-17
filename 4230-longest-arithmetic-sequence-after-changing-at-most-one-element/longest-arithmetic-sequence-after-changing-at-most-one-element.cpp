class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int res = 2;
        int len = 2;

        for(int i = 1; i+1 < n; i++){

            if(nums[i] - nums[i-1] == nums[i+1] - nums[i]){
                len++;
            }
            else{
                len = 2;
            }

            res = max(res, min(len + 1, n));

            int gap = nums[i + 1] - nums[i - 1];

            if(gap % 2 != 0){
                continue;
            }
            int diff = gap / 2;

            if(nums[i] == nums[i - 1] + diff){
                continue;
            }
        
            int leftLen = 1;

            for(int j = i - 1 ; j >= 1 && nums[j] - nums[j - 1] == diff; j--){
                leftLen++;
            }

            int rightLen = 1;
            for(int j = i  + 1 ; j <= n - 2 && nums[j + 1] - nums[j] == diff; j++){
                rightLen++;
            }

            res = max(res, leftLen + rightLen + 1);
        }
        return res;
    }
};