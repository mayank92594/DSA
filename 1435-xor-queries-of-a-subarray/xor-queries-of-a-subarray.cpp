class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
     vector<int> prefix(arr.size());
     prefix[0]=arr[0];
     for(int i=1;i<arr.size();i++){
        prefix[i]=arr[i]^prefix[i-1];
     }
     vector<int> ans;
     for(int i=0;i<queries.size();i++){
        int l= queries[i][0];
        int r=queries[i][1];
        if(l==0){
            ans.push_back(prefix[r]);
        }
        else ans.push_back(prefix[l-1]^prefix[r]);
     }

return ans;
    }
};