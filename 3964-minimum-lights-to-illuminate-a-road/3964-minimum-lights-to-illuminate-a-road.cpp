class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n+1, 0);

        for(int i =0; i<n; i++){
            if(lights[i]> 0){
                int v = lights[i];
                int left = max(0, i-v);
                int right = min(n-1, i+v);

                diff[left]++;
                diff[right+1]--;
            }
        }
        int visible =0;
        int ans= 0;
        int next =0;

        for(int i =0; i<n; i++){
            visible += diff[i];

            if(visible ==0 && i>=next){
                ans++;

                next = i+3;
            }
        }
        return ans;
    }
};