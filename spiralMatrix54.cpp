// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// int main()
// {
//     vector<vector<int>> arr = {{1, 2, 3, 4, 6}, {4, 5, 6, 2,3}, {7, 8, 9, 8, 9}};
//     vector<int> arr1;
//     // int p = arr1.size();
//     int m = arr.size();
//     int n = arr[0].size();
//     int minc = 0, maxc = n - 1;
//     int minr = 0, maxr = m - 1;
//     while (minr <= maxr && minc <= maxc)
//     {
//         for (int i = minc; i <= maxc; i++)

//             arr1.push_back(arr[minr][i]);

//         minr++;

//         for (int i = minr; i <= maxr; i++)

//             arr1.push_back(arr[i][maxc]);

//         maxc--;

//         if (minc > maxc || minc > maxc)
//             break;

//         for (int i = maxc; i >= minc; i--)

//             arr1.push_back(arr[maxr][i]);

//         maxr--;

//         if (minr > maxr || minc > maxc)
//             break;

//         for (int i = maxr; i >= minr; i--)

//             arr1.push_back(arr[i][minc]);

//         minc++;
//     }
//     for (int x : arr1)

//         cout << x << " ";

//     return 0;
// }

#include <iostream>
#include <vector>
using namespace std;
class Solution
{
public:
    vector<int> spiral(vector<vector<int>> &arr)
    {
        vector<int> arr1;
        int m = arr.size();
        int n = arr[0].size();
        int minc = 0, maxc = n - 1;
        int minr = 0, maxr = m - 1;
        while (minr <= maxr && minc <= maxc)
        {
            for (int i = minc; i <= maxc; i++)

                arr1.push_back(arr[minr][i]);

            minr++;

            for (int i = minr; i <= maxr; i++)

                arr1.push_back(arr[i][maxc]);

            maxc--;

            if (minc > maxc || minc > maxc)
                break;

            for (int i = maxc; i >= minc; i--)

                arr1.push_back(arr[maxr][i]);

            maxr--;

            if (minr > maxr || minc > maxc)
                break;

            for (int i = maxr; i >= minr; i--)

                arr1.push_back(arr[i][minc]);

            minc++;
        }
        for (int x : arr1)

            cout << x << " ";
    
}
    // return arr1;
    };
int main(){
     vector<vector<int>> arr = {{1, 2, 3, 4, 6}, {4, 5, 6, 2,3}, {7, 8, 9, 8, 9}};
     Solution obj;
     obj.spiral(arr);
}
