#include <iostream>
#include <vector>
using namespace std;

//problem 1
// int main() {
//     int a=3, b=7, c=10;
//     int *ptr1, *ptr2, *ptr3;
//     ptr1 = &a;
//     ptr2 = &b;
//     ptr3 = &c;
//     int *temp = ptr1;
//     ptr1 = ptr2;
//     ptr2 = ptr3;
//     ptr3 = temp;
//     cout<<"a: "<<*ptr1<<" b: "<<*ptr2<<" c: "<<*ptr3<<endl;
// }

// //problem 2
// int cmpAsc(int *a, int *b) {
//     return *a - *b;
// }
// int cmpDesc(int *a, int *b) {
//     return *b - *a;
// }
// void sortWithComparator(int *arr, int size, int (*cmp)(int*, int*)) {
//     for (int i = 0; i < size - 1; i++) {
//         for (int j = 0; j < size - i - 1; j++) {
//             if (cmp(&arr[j], &arr[j + 1]) > 0) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
// }
//
// int main() {
//     int arr[] = {5, 2, 9, 1};
//     int size = 4;
//     sortWithComparator(arr, size, cmpAsc);
//     cout << "Ascending: ";
//     for (int i = 0; i < size; i++)
//         cout << arr[i] << " ";
//     cout << endl;
//     sortWithComparator(arr, size, cmpDesc);
//     cout << "Descending: ";
//     for (int i = 0; i < size; i++)
//         cout << arr[i] << " ";
//     cout << endl;
// }

// //problem 4
// int sumKth(int* arr, int n, int k) {
//     int sum = 0;
//     int* ptr = arr;
//     for (int i = 0; i < n; i += k) {
//         sum += *(ptr + i);
//     }
//     return sum;
// }
// int main(){
//     int arr[5] = {4, 1, 7, 3, 9};
//     int k;
//     cin >> k;
//     cout << sumKth(arr, 5, k);
//     return 0;
// }


// //problem 5
// int main() {
//     vector<int> arr = {1, 4, 6, 9};
//     int v;
//     cin >> v;
//     int pos = 0;
//     while (pos < arr.size() && arr[pos] < v) {
//         pos++;
//     }
//     arr.insert(arr.begin() + pos, v);
//     for (int i = 0; i < arr.size(); i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

// //problem 6
// int main() {
//     int arr[] = {2, 3, 5, 1, 4};
//     int n = 4;
//     int target;
//     cin >> target;
//     for (int* i = arr; i < arr + n; i++) {
//         int sum = 0;
//         for (int* j = i; j < arr + n; j++) {
//             sum += *j;
//             if (sum == target) {
//                 cout << "[";
//                 for (int* p = i; p <= j; p++) {
//                     cout << *p;
//                     if (p < j) cout << ", ";
//                 }
//                 cout << "]";
//                 return 0;
//             }
//         }
//     }
//     cout << "No subarray found";
//     return 0;
// }

// //problem 7
// void transpose (int matrix[][100], int n, int m) {
//     for (int j=0; j<m; j++) {
//         for (int i=0; i<n; i++ ) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }
// int main() {
//     int N, M;
//     cin >> N >> M;
//     int matrix[100][100];
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//     for (int i = 0; i < N; i++) {
//         for (int j = 0; j < M; j++) {
//             cout<<matrix[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     transpose(matrix, N, M);
//     return 0;
// }



//problem 10
// void removeSpaces(char* str) {
//     char* ptr1 = str;
//     char* ptr2 = str;
//     while (*ptr2) {
//         if (*ptr2 != ' ') {
//             *ptr1 = *ptr2;
//             ptr1++;
//         }
//         ptr2++;
//     }
//     *ptr1 = '\0';
// }
// int main() {
//     char str[] = "C++ is fun";
//     removeSpaces(str);
//     cout << str;
//     return 0;
// }