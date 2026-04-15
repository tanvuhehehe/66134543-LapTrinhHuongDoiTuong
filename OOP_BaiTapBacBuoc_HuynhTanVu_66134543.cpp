#include <iostream>
#include <string>
using namespace std;


struct SinhVien{
	string hoTen;
	float diemTB;
};
typedef SinhVien SV;


void nhapSV(SV *a, int n){
	for(int i = 0; i < n; i++){
		cout<<" "<<"- Nhap ho ten SV: ";
		cin.ignore(); //fflush(stdin);
		getline(cin, (*(a+i)).hoTen);

		cout<<" "<<"- Nhap diem TB: ";
		cin>>(*(a+i)).diemTB;
	}
}


void xuatSV(SV *a, int n){
	cout<<"==> Sinh vien ban nhap la: "<<endl;
	for(int i = 0; i < n; i++)
		cout<<"  "<<i + 1<<".  "<<(*(a+i)).hoTen<<": "<<(*(a+i)).diemTB<<"\n";
}


void bbSV(SV *a, int n){
	for(int i = 0; i < n - 1; i++){
		for(int j = 0; j < n - i - 1; j++){
			if((*(a+j)).diemTB < (*(a+j+1)).diemTB){
				SV temp = *(a+j);
				*(a+j) = *(a+j+1);
				*(a+j+1) = temp;
			}
		}
	}
}

int main(){
	int n;
	cout<<"- Nhap so luong Sinh Vien: ";
	cin>>n;

	SV *sv = new SV[n];

	nhapSV(sv, n);
	xuatSV(sv, n);
	
	bbSV(sv, n); 
	xuatSV(sv, n);

	delete[] sv;
	return 0;
}

