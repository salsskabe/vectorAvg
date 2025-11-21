#include<iostream>
#include<vector>
using namespace std;

double avg(vector<double> vert = {}){
    double a = 0;
    for(int i = 0; i<=vert.size() -1; i++){
        a = vert[i] + a;
    }
    return a/vert.size();
}

int main()
{
    cout<<avg({2,5,5,67,7,8});
}
