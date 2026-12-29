class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>v;
        int n = nums.size();

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]+nums[j]==target){
                    v.push_back(i);
                    v.push_back(j);
                }
            }
        }
    return v;
    }
};



USING BRUTE FORCE APPROACH {O(N^2)}
vector<int>v;
        map<int,int>m;
        int n = nums.size();

        for(int i=0;i<n;i++){
            int num=target-nums[i];

            if(m.find(num) != m.end()){
                v.push_back(i);
                v.push_back(m[num]);
            }
        m[nums[i]]=i;
        }

        return v;
