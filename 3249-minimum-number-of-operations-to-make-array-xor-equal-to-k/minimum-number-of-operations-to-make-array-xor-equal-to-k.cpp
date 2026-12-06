class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int x=0;
        for(int i =0;i<nums.size();i++){
            x ^=nums[i];
        }
       int y= k^x;
       int count = 0;

while(y > 0) {
    count += (y & 1);
    y = y>> 1;
}
return count;
    }
};