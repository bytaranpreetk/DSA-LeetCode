class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int>s1;
        set<int>s2;
        set<int>s3;
        int n=nums1.size();
        int m=nums2.size();

        // for(int i=0;i<n;i++){
        //     for(int j=0;j<m;j++){
        //         if(nums1[i]==nums2[j]){
        //             s.insert(nums1[i]);
        //         }
        //     }
        // }

        // vector<int>ans(s.begin(),s.end());
        // return ans;

        for(int i=0;i<n;i++){
            s1.insert(nums1[i]);
        }

        for(int i=0;i<m;i++){
            s2.insert(nums2[i]);
        }

        for(auto x:s1){
            if(s2.find(x)!=s2.end()){
                s3.insert(x);
            }
        }

        vector<int>ans(s3.begin(),s3.end());
        return ans;
    }
};
