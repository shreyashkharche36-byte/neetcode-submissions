class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
      int st=0,end=numbers.size()-1,ps=0;
      while(st<end){
        ps=numbers[st]+numbers[end];
        if(ps>target){
            end--;
        }
        else if(ps<target){
            st++;
        }
        else{
            return{st+1,end+1};
        }
      }
      return {};  
    }
};
