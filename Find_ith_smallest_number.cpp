#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

int partition(vector<int> &arr, int left, int right) {
    int pivot = arr[left];
    int i = left;
    int j = i + 1;
    while(j <= right) {
        if(pivot > arr[j]) {
            swap(arr[++i],arr[j]);
        }
        j++;

    }
    swap(arr[i], arr[left]);
    return i;
}

int ithSmallestNumber(vector<int> &arr, int i, int left, int right) {
    int k = partition(arr, left, right);
    if(i == k) {
        return arr[i];
    }
    else if(i < k) {
        return ithSmallestNumber(arr, i, left, k-1);
    }
    else {
        return ithSmallestNumber(arr, i, k+1, right);
    }
}


int main() {
    vector<int> arr = {12,2,6,11,1,51,31,9,0};
    cout << ithSmallestNumber(arr, 7, 0, arr.size()-1) << endl;
    sort(arr.begin(), arr.end());
    for(int i : arr) {
        cout << i << ' ';
    }
    return 0;

}