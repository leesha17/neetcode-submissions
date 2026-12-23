class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> output(n);
        int zeroCount = 0, temp = 1;
        for(int num : nums){
            if(num != 0)
                temp *= num;
            else
                zeroCount++;
        }
        if(zeroCount > 1){
            return vector<int>(n, 0); 
        }
        for(int i = 0; i < n; i++){
            if(zeroCount > 0){
                output[i] = (nums[i] == 0) ? temp:0;
            }
            else{
                output[i] = temp / nums[i];
            }
        }
        return output;
    }
};
