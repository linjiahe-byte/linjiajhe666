#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	vector<string> name(n);
	vector<int> g1(n),g2(n),g3(n);
	for(int i=0;i<n;i++){
		cin>>name[i]>>g1[i]>>g2[i]>>g3[i];
	}
	cout<<fixed<<setprecision(2);
	for(int i=0;i<n;i++){
		cout<<name[i]<<' '<<(double)g1[i]<<' '<<(double)g2[i]<<' '<<(double)g3[i]<<' '<<(g1[i]+g2[i]+g3[i])/3.0<<endl;
	}
	return 0;
}
