#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
#include <string>
#include <cstring>
using namespace std;

// date: 27/11/2025, time: 1:00 am
// now time is 4:09 am 🥳🥳🥳
// today is not to cold but these day delhi polution is wrost

// for assending order
// void merge(vector<int> &nums, int st, int end, int mid)
// {

//     vector<int> temp;
//     int i = st;
//     int j = mid + 1;

//     while (i <= mid && j <= end)
//     {
//         if (nums[i] < nums[j])
//         {
//             temp.push_back(nums[i++]);
//         }
//         else
//         {
//             temp.push_back(nums[j++]);
//         }
//     }

//     while (i <= mid)
//     {
//         temp.push_back(nums[i++]);
//     }
//     while (j <= end)
//     {
//         temp.push_back(nums[j++]);
//     }

//     for (int idx = st, x = 0; idx <= end; idx++)
//     {
//         nums[idx] = temp[x++];
//     }
// }

//  this is for descending order

// void merge(vector<int> &nums, int st, int end, int mid)
// {

//     vector<int> temp;
//     int i = st;
//     int j = mid + 1;

//     while (i <= mid && j <= end)
//     {
//         if (nums[i] < nums[j])
//         {
//             temp.push_back(nums[j++]);
//         }
//         else
//         {
//             temp.push_back(nums[i++]);
//         }
//     }

//     while (i <= mid)
//     {
//         temp.push_back(nums[j++]);
//     }
//     while (j <= end)
//     {
//         temp.push_back(nums[i++]);
//     }

//     for (int idx = st, x = 0; idx <= end; idx++)
//     {
//         nums[idx] = temp[x++];
//     }
// }

// void mergesort(vector<int> &nums, int st, int end)
// {
//     if (st >= end)
//     {
//         return;
//     }

//     int mid = st + (end - st) / 2;

//     mergesort(nums, st, mid);
//     mergesort(nums, mid + 1, end);

//     merge(nums, st, end, mid);
// }

// void mergesort(vector<int> &nums, int st, int end)
// {
//     if (st >= end)
//     {
//         return;
//     }

//     int mid = st + (end - st) / 2;

//     mergesort(nums, st, mid);
//     mergesort(nums, mid + 1, end);

//     merge(nums, st, end, mid);
// }

// void print(vector<int> nums)
// {
//     int n = nums.size();
//     for (int i = 0; i < n; i++)
//     {
//         cout << nums[i] << " ";
//     }
// }

//  QUICK SORT PARTATION

int partation(vector<int> &nums, int st, int end)
{
    int i = st - 1;
    int pivotval = nums[end];

    for (int j = st; j < end; j++)
    {
        if (nums[j] <= pivotval)
        {
            i++;
            swap(nums[i], nums[j]);
        }
    }
    i++;
    swap(nums[i], nums[end]);

    return i;
}

// quick sort

void quicksort(vector<int> &nums, int st, int end)
{
    if (st >= end)
    {
        return;
    }
    int pivotidx = partation(nums, st, end);
    quicksort(nums, st, pivotidx - 1);
    quicksort(nums, pivotidx + 1, end);
}

void print(vector<int> &nums)
{
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        cout << nums[i] << " ";
    }
}

int main()
{
    // QUICK SORT

    vector<int> nums = {7, 2, 4, 6, 9, 1, 2};
    int n = nums.size() - 1;
    quicksort(nums, 0, n);
    print(nums);

    //  MERGE SORT

    // vector<int> nums = {7, 2, 4, 6, 9, 1, 2};
    // int n = nums.size() - 1;
    // mergesort(nums, 0, n);

    return 0;
}