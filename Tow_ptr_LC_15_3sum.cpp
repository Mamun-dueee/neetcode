class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int len = nums.size();
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end()); // As We want to move the ptr towards smaller or larger numbers.

        for(int i=0; i < len-2; i++){
            int j = i + 1;
            int k = len - 1;
            if(i > 0 && nums[i] == nums[i-1]){ // We don't want a duplicate triplet. 
                continue;
            }
            while(j < k){
                if(nums[i]+nums[j]+nums[k] == 0){
                    ans.push_back({nums[i], nums[j], nums[k]});
                    // We should not keep duplicate answers  
                    // for that we need to skip same numbers. 
                    while(nums[k] == nums[k-1] && k > j){
                        k--;
                    }
                    while(nums[j] == nums[j+1] && j < k){
                        j++;
                    }
                    //We skipped same numbers, Now we want to try new numbers for that we need to increase j and decrease k. 
                    j++;
                    k--;
                    
                }
                else if(nums[i]+nums[j]+nums[k] > 0){ //As the sum is bigger, we need to decrease the sum( k-- will serve that perpose ) 
                    k--;
                }
                else{ // < 0 
                    j++;
                }
            }
        }
        return ans; 
        
    }
};
