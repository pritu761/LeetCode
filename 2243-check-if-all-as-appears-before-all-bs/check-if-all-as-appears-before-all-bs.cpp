class Solution {
public:
    bool checkString(string s) {
        int flag = 0;
        int n = s.length();
        for(int i = 0; i<n; i++){
            if(s[i] == 'b'){
                flag = 1;
            }
            if(flag==1 && s[i] == 'a'){
                return false;
            }
        }
        return true;
    }
};