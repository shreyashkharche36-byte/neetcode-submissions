class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> indexed_nums;
        for (int i = 0; i < nums.size(); i++) {
            indexed_nums.push_back({nums[i], i});
        }
        sort(indexed_nums.begin(), indexed_nums.end());
        int st=0,end=nums.size()-1,currsum=0;
        while(st<end){
            currsum=indexed_nums[st].first+indexed_nums[end].first;
            if(currsum>target){
                end--;
            }
            else if(currsum<target){
                st++;
            }
            else{
                int idx1 =indexed_nums[st].second;
                int idx2 =indexed_nums[end].second;
                return {min(idx1,idx2),max(idx1,idx2)};
            }
        }
        return {};
    }
};
