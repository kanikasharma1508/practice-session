#include<bits/stdc++.h>
using namespace std;
int main()
{
    // concatination of two array.
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
int a;
cin>>a;
int arr1[a];
for(int i=0;i<a;i++)
{
    cin>>arr1[i];
}
int size=a+n;
int result[size];
for(int i=0;i<n;i++)
{
    result[i]=arr[i];
}
for(int i=0;i<a;i++)
{
    result[n+i]=arr1[i];
}
for(int i=0;i<size;i++)
{
    cout<<result[i]<<" ";
}

    return 0;
}