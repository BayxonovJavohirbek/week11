#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

//Problem 5
// int main() {
//     int n,m;
//     cin>>n>>m;
//     int matrix[100][100];
//     for(int i=0;i<n;i++) {
//         for(int j=0;j<m;j++) {
//             cin>>matrix[i][j];
//         }
//     }
//     for(int j=0;j<=n;j++) {
//         int sum = 0;
//         for(int i=0;i<=m;i++) {
//             sum += matrix[i][j];
//         }
//         cout<<sum<< " ";
//     }
// }


//Problem 6
// int main() {
     // int n;
     // cin>>n;
     // int diagonal[100][100];
     // for(int i=0;i<n;i++) {
     //     for(int j=0;j<n;j++) {
     //         cin>>diagonal[i][j];
     //     }
//     }
//     int diagonal_sum = 0;
//     for(int i=0;i<n;i++) {
//         diagonal_sum+=diagonal[i][i];
//     }
//     cout<<diagonal_sum;
// }


//Problem 7
// int main() {
     // int n, m;
     // cin >> n >> m;
     // int arr[20][20];
     // for (int i = 0; i < n; i++) {
     //     for (int j = 0; j < m; j++) {
     //         cin >> arr[i][j];
     //     }
     // }
     // int arr2[20][20];
     // for (int i = 0; i < n; i++) {
     //     for (int j = 0; j < m; j++) {
     //         arr2[j][i] = arr[i][j];
     //     }
     // }
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << arr2[i][j] << " ";
//         }
//     }
// }


//Problem 8
// int main() {
//     int n, m;
//     cin >> n >> m;
//
//     int arr[20][20];
//     int arr2[20][20];
//
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> arr2[i][j];
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             int sum = 0;
//             sum += arr[i][j] + arr2[i][j];
//             cout << sum<<" ";
//         }
//     }
// }

//Problem 9
// int main() {
//     int n, m, p;
//     cin >> n >> m>> p;
//
//     int arr[20][20];
//     int arr1[20][20];
//     int arr2[20][20];
//
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < p; j++) {
//             cin >> arr1[i][j];
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < p; j++) {
//             arr2[i][j] = 0;
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < p; j++) {
//             for (int k = 0; k < m; k++) {
//                 arr2[i][j] += arr[i][k] * arr1[k][j];
//             }
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < p; j++) {
//             cout << arr2[i][j] << " ";
//         }
//     }
// }

//Problem 10
// int main() {
//      int n;
//      cin>>n;
//      int diagonal[100][100];
//      for(int i=0;i<n;i++) {
//           for(int j=0;j<n;j++) {
//                cin>>diagonal[i][j];
//           }
//      }
//      for (int i = 0; i < n; i++) {
//           for (int j = i + 1; j < n; j++) {
//                int temp = diagonal[i][j];
//                diagonal[i][j] = diagonal[j][i];
//                diagonal[j][i] = temp;
//           }
//      }
//      for (int i = 0; i < n; i++) {
//           for (int j = 0; j < n / 2; j++) {
//                int temp = diagonal[i][j];
//                diagonal[i][j] = diagonal[i][n - 1 - j];
//                diagonal[i][n - 1 - j] = temp;
//           }
//      }
//      for (int i = 0; i < n; i++) {
//           for (int j = 0; j < n; j++) {
//                cout << diagonal[i][j] << " ";
//           }
//           cout << endl;
//      }
// }

//Problem 15
// int main() {
//      int size;
//      cin >> size;
//
//      vector<int> v(size);
//      vector<int> v1;
//
//      for (int i = 0; i < size; i++) {
//           cin >> v[i];
//      }
//      int x;
//      cin >> x;
//
//      for (int i = 0; i < size; i++) {
//           if (x != v[i]) {
//                v1.push_back(v[i]);
//           }
//      }
//      for (int i = 0; i < v1.size(); i++) {
//           cout << v1[i] << " ";
//      }
// }

//Problem 16
// int main() {
//      int n;
//      cin >> n;
//      vector<int> v(n);
//      vector<int> v1;
//      for (int i = 0; i < n; i++) {
//           cin >> v[i];
//      }
//      for (int i = v.size() - 1; i >= 0; i--) {
//           v1.push_back(v[i]);
//      }
//      for (int i = 0; i < v1.size(); i++) {
//           cout << v1[i] << " ";
//      }
// }

//Problem 17
// int main() {
//      int n;
//      cin >> n;
//      vector<int> v(n);
//      vector<int> v1;
//      for (int i = 0; i < n; i++) {
//           cin >> v[i];
//      }
//      int x, k;
//      cin >> x >> k;
//      for (int i = 0; i <v.size(); i++) {
//           if (i == k) {
//                v1.push_back(x);
//           }
//           else {
//                v1.push_back(v[i]);
//           }
//      }
//      for (int i = 0; i < v1.size(); i++) {
//           cout << v1[i] << " ";
//      }
// }

//Problem 18
// int main() {
//      int n;
//      cin >> n;
//      vector<int> v(n);
//      vector<int> v1;
//      for (int i = 0; i < n; i++) {
//           cin >> v[i];
//      }
//      sort(v.begin(), v.end());
//      for (int i = 0; i < v.size(); i++) {
//           if (v[i] != v[ i+ 1]) {
//                v1.push_back(v[i]);
//           }
//      }
//      for (int i = 0; i < v1.size(); i++) {
//           cout << v1[i] << " ";
//      }
// }

//Problem 19
// int main() {
//      int n;
//      cin >> n;
//      vector<int> v(n);
//      for (int i = 0; i < n; i++) {
//           cin >> v[i];
//      }
//      sort(v.begin(), v.end());
//      for (int i = 0; i < n; i++) {
//           cout << v[i] << " ";
//      }
// }

//Problem 20
// int main() {
//      int n;
//      cin >> n;
//      vector<int> v(n);
//      for (int i = 0; i < n; i++) {
//           cin >> v[i];
//      }
//      sort(v.begin(), v.end());
//      int sec_lar = v[n-1];
//      for (int i = n-2; i >= 0; i--) {
//           if (v[i] < sec_lar) {
//                sec_lar = v[i];
//                break;
//           }
//      }
//      cout << sec_lar;
// }
