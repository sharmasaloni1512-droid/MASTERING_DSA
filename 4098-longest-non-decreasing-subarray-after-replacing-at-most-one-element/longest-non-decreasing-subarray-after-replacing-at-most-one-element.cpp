class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int prevLen = 0;
        int res = 1;
        int i = 0;

        while(i < n){
            int j = i;

            while(j + 1 < n && nums[j] <= nums[j+1]){
                j++;
            }

            int len = j - i + 1;
            res = max(res, min(len + 1, n));

            bool changeprev = (i - 2 >= 0) && (nums[i-2] <= nums[i]);
            bool changecurr = (i + 1 < n) && (i -1 >= 0) && (nums[i-1] <= nums[i +1]);

            if(changeprev || changecurr){
                res =  max(res, prevLen + len);
            }

            prevLen = len;
            i = j + 1; 
        }

        return res;
    }
};