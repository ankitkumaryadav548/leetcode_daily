// class Solution {
// public:
//     int countConsistentStrings(string allowed, vector<string>& words) {

//         int count = 0;

//         for(int i = 0; i < words.size(); i++) {

//             bool flag = true;

//             for(int j = 0; j < words[i].size(); j++) {

//                 bool found = false;

//                 for(int k = 0; k < allowed.size(); k++) {

//                     if(words[i][j] == allowed[k]) {
//                         found = true;
//                         break;
//                     }
//                 }

//                 if(found == false) {
//                     flag = false;
//                     break;
//                 }
//             }

//             if(flag == true) {
//                 count++;
//             }
//         }

//         return count;
//     }
// };

//2nd Methos is that 
//using boolean array 


class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {

        bool arr[26] = {false};

        int count = 0;

        // Mark allowed characters as true
        for(int i = 0; i < allowed.size(); i++) {
            arr[allowed[i] - 'a'] = true;
        }

        // Check every word
        for(int i = 0; i < words.size(); i++) {

            bool flag = true;

            for(int j = 0; j < words[i].size(); j++) {

                if(arr[words[i][j] - 'a'] == false) {
                    flag = false;
                    break;
                }
            }

            if(flag == true) {
                count++;
            }
        }

        return count;
    }
};
