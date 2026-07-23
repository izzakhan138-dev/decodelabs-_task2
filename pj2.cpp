#include<iostream>
#include<string>
using namespace std;
int main(){
	string text;
	string encrypte=" ";
	string decrypte=" ";
	cout<<"Enter your text ";
	getline(cin,text);
	for(int i=0;i<text.length();i++){
		encrypte+=text[i]+3;
	}
	for(int i=0;i<=text.length();i++){
		decrypte+=encrypte[i]-3;
	}
	cout<<"Original text is "<<text<<endl;
	cout<<"Encrypted text is "<<encrypte<<endl;
	cout<<"Decrypted text is "<<decrypte;
	return 0;
}
	
	

