
class Solution {
public:
    bool repeatedSubstringPattern(string s) 
    {
        // Try every possible substring length
        for(int i = 1; i < s.length(); i++)
        {
            // Only consider lengths that divide the string evenly
            if(s.length() % i == 0)
            {
                // Extract the candidate substring
                string pattern = s.substr(0, i);

                // Start with an empty string
                string temp = "";

                // Repeat the pattern the required number of times
                for(int j = 0; j < s.length() / i; j++)
                {
                    temp += pattern;
                }

                // Check whether the constructed string matches
                if(temp == s)
                {
                    return true;
                }
            }
        }

        // No repeating pattern was found
        return false;
    }
};
