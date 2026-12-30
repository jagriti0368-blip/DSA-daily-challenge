class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
      int product=1;
      int suffixp=1;
      vector<int>rightproduct(nums.size(),1);
      vector<int>ans(nums.size());
      for(int i=nums.size()-2;i>=0;i--){
        suffixp*=nums[i+1];
        rightproduct[i]=suffixp;
      } 
      ans[0]=rightproduct[0];
      for(int i=1;i<nums.size();i++)
      {
        product*=nums[i-1];
        ans[i]=product*rightproduct[i];

      }
      return ans;
    }
};