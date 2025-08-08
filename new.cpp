// #include <bits/stdc++.h>
// using namespace std;
// int main() {
//     vector<int> arr = {1, 2, 2, 3, 1, 4, 2, 5};
//     unordered_map<int, int> freq;
//     for (int num : arr) {
//         freq[num]++;
//     }
//     for (const auto& pair : freq) {
//         std::cout << pair.first << " ---> " << pair.second << "\n";
//     }

//     return 0;
// }




#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr ={1,1,1,1,2,2,2,2,3,4,4,4,4,5,5,5,5,6,6,6,6,6,6,6,7,7,7,7,7};
    unordered_map<int,int> freq;

    for(auto it: arr){
        freq[it]++;
    }

    for( auto &it : freq){
        cout<<it.first <<"-->"<<it.second <<"\n";
    }
}