#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> pracarray(n);
    for (int i = 0; i < n; i++)
    {
        cin >> pracarray[i];
    }
    pracarray.push_back(6);
    pracarray.push_back(7);
    pracarray.push_back(8);
    cout << pracarray.size();
    cout << endl;
    for (int i = 0; i < pracarray.size(); i++)
    {
        cout << pracarray[i]<< " ";
    }

    return 0;
}