#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

void longestCommonSubstring(const string& string1, const string& string2) {
    int len1 = string1.size();
    int len2 = string2.size();

    // Populating the lookup table with 0's
    vector<vector<int>> lookupTable(len1 + 1, vector<int>(len2 + 1, 0));

    int maxLength = 0;              
    int substringEndIndex = 0;      

    // Fill the LT
    for (int row = 1; row <= len1; row++) {
        for (int col = 1; col <= len2; col++) {
            if (string1[row - 1] == string2[col - 1]) {
                lookupTable[row][col] = lookupTable[row - 1][col - 1] + 1;
                if (lookupTable[row][col] > maxLength) {
                    maxLength = lookupTable[row][col];
                    substringEndIndex = row;
                }
            } else {
                lookupTable[row][col] = 0;
            }
        }
    }

    // Extracting string 
    string longestSubstring = string1.substr(substringEndIndex - maxLength, maxLength);

    // lookup table(LT)
    cout << "Lookup Table:\n    ";
    for (char ch : string2) cout << setw(3) << ch;
    cout << "\n";

    for (int row = 0; row <= len1; row++) {
        if (row == 0) cout << "  ";
        else cout << string1[row - 1] << " ";
        
        for (int col = 0; col <= len2; col++) {
            cout << setw(3) << lookupTable[row][col];
        }
        cout << "\n";
    }

    // output
    cout << "\nLongest Common Substring: " << longestSubstring << endl;
    cout << "Length: " << maxLength << endl;
}

int main() {
    //string string1 = "AABAB";
    //string string2 = "BAABA";
    string string1, string2;
    cout << "Enter the first string: ";
    cin >> string1;
    cout << "Enter the second string: ";
    cin >> string2;


    longestCommonSubstring(string1, string2);

    return 0;
}
