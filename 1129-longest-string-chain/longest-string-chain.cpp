class Solution {
public:
    bool compare(string &s1 , string &s2){
        if(s1.size() != s2.size()+1) return false;
        int first = 0;
        int second = 0;
        while(first < s1.size()){
            if(s1[first] == s2[second]){
                first++;
                second++;
            }else{
                first++;                                    //if mismatch happens move large string pointer to next character
            }
        }
        if(first == s1.size() && second == s2.size()) return true;
        else return false;
    }

    static bool comp(string &s1,string &s2){
        return s1.size() < s2.size();                        //increasing order sorting done according to the length of the words
    }

    int longestStrChain(vector<string>& words) {
        int n = words.size();
        sort(words.begin(),words.end(),comp);

        vector<int> dp(n,1);
        int maxi = 1;

    
        for(int i = 1; i<n; i++){
            for(int j = 0; j<i;j++){
                if(compare(words[i],words[j]) && dp[i] < dp[j]+1){
                    dp[i] = dp[j]+1;
                }
            }
           if(dp[i] > maxi)
            maxi = dp[i];
        }
        return maxi;
    }
};