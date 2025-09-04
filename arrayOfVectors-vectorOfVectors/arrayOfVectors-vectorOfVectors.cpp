#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    //array of vectors
    const int SIZE = 3;
    vector<int> v[SIZE];
    for (int i = 0; i < SIZE; i++) {
        int n;
        cout << "Enter size of vector " << i + 1 << ": ";
        cin >> n;
        for (int j = 0; j < n; j++) {
            int x;
            cin >> x;
            v[i].push_back(x);
        }
    }

    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < v[i].size(); j++)
            cout << v[i][j] << "\t";

        cout << endl;
    }
    ////////////////////
    //vector of vectors
    vector<vector<int>> vec;
    vec.push_back({ 10 });       //the curly brackets inside is a must, u gotta pass a vector
    vec.push_back({ 10,20,30 });
    vec.push_back({ 1,2,3,4,5 });
    for (int i = 0; i < vec.size(); i++) {
        for (int j = 0; j < vec[i].size(); j++)
            cout << vec[i][j] << "\t";

        cout << endl;
    }
    //trial

    vector<vector<int>> nums;
    int n;
    cout << "Enter number of vectors: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        int k;
        cout << "Enter number of elements in the lil vec: ";
        cin >> k;
        vector<int>temp;
        for (int j = 0; j < k; j++) {
            int x;
            cout << "Enter item " << j + 1 << ": ";
            cin >> x;
            temp.push_back(x);

        }
        nums.push_back(temp);
        temp.clear();        //clearing temp, deleting all elements inside of it
    }

    for (int i = 0; i < nums.size(); i++) {
        for (auto x : nums[i])
            cout << x << "\t";
        cout << endl;
    }
}