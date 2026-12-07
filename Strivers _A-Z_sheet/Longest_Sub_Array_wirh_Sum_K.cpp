// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     int arr[10] = {1,3,4,5,6,5,3,2,2,1};
//     int sum;
//     cout << "enter the sum that you need as subarray" << endl;
//     cin >> sum;
//     int summ;
//     int count = 1;
//     int countt = 1;
//     for(int i = 0; i<sizeof(arr)/sizeof(arr[0]); i++){
//         int summ = arr[i];
//         if(summ == sum){
//             count = 1;
//         }
//         if(summ < sum){
//             for(int j = i+1; j<sizeof(arr)/sizeof(arr[0]); j++){
//                 summ = summ+arr[j];
//                 if(summ == sum){
//                     count++
//                 }
//                 else if(summ > sum){
//                     break;
//                 }
//             }
            
//         }
//     }
// }




// #include <bits/stdc++.h>
// using namespace std;

// int main() {

//     int arr[10] = {1, 3, 4, 5, 6, 5, -3, -2, 2, 3};

//     int k;

//     cout << "Enter the sum: ";
//     cin >> k;

//     int n = sizeof(arr) / sizeof(arr[0]);

//     int maxLength = 0;

//     for (int i = 0; i < n; i++) {

//         int summ = arr[i];

//         if (summ == k) {

//             maxLength = max(maxLength, 1);

//         }

//         else if (summ < k) {

//             for (int j = i + 1; j < n; j++) {

//                 summ = summ + arr[j];

//                 if (summ == k) {

//                     int length = j - i + 1;

//                     if (length > maxLength) {
//                         maxLength = length;
//                     }

//                 }

//                 // else if (summ > k) {

//                 //     break;

//                 // }
//             }
//         }
//     }

//     cout << "Longest subarray length: " << maxLength << endl;

//     return 0;
// }





#include <bits/stdc++.h>
using namespace std;

int main() {

    int arr[10] = {2, 5, -3, 4, 1, -2, 3, 2, -1, 1};

    int k;

    cout << "Enter the sum K: ";
    cin >> k;

    int n = sizeof(arr) / sizeof(arr[0]);

    int maxLength = 0;

    for (int i = 0; i < n; i++) {

        int summ = 0;

        for (int j = i; j < n; j++) {

            summ = summ + arr[j];

            if (summ == k) {

                int length = j - i + 1;

                if (length > maxLength) {
                    maxLength = length;
                }

            }

            else if (summ > k) {

                // Do not use break here!
                // Negative numbers can decrease the sum.

                continue;
            }
        }
    }

    cout << "Longest subarray length: "
         << maxLength << endl;

    return 0;
}
