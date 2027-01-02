class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int Slargest=-1;
        for(int i=0;i<s.size();i++){
            if(isalpha(s[i])) continue;
            int digit = s[i] - '0';
            if(digit>largest){
                Slargest=largest;
                largest=digit;
            }
            else if(digit<largest && digit>Slargest){
                Slargest=digit;
            }
        }
        return Slargest;
    }
};