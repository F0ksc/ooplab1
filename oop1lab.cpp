#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct student1 {
	char surname[20];
	char name[15];
	char state;
	int year;
	int group;
};

struct student2 {
	char name[35];
	int year;
	int month;
	int day;
};

void rw(int n,int overLoading, student1* a) {
	ofstream dat("oop1.dat", ios::binary);
	student1 num;
	for (int i = 0; i < n; i++) {
		cin >> a[i].surname >> a[i].name >> a[i].state >> a[i].year >> a[i].group;
		dat.write((char*)&a[i], sizeof(student1));
	}
	dat.close();
	cout << endl << endl;
}

void rw(int n,string Peregruz, student2* b) {
	ofstream txt("oop1.txt");
	student2 overL;
	for (int i = 0; i < n; i++) {
		cin >> b[i].name >> b[i].year >> b[i].month >> b[i].day;
		txt << b[i].name << " " << b[i].year << " " << b[i].month << " " << b[i].day << "\n";
	}
	txt.close();
	cout << endl << endl;
}

void rd(int n,int overLoading, student1* a)  {
	ifstream dat("oop1.dat", ios::binary);
	student1 num;
	while (dat.read((char*)(&num), sizeof(student1)))
	{	
		if (num.state == 'F') {
			cout << num.surname << " " << num.year << " " << num.group << endl;
		}
	}
	dat.close();
	cout << endl << endl;
}

void rd(int n,string Peregruz, student2* overL){
	ifstream txt("oop1.txt");
	int i = 0;
	while (txt >> overL[i].name >> overL[i].year >> overL[i].month >> overL[i].day)
	{
		i++;
	}

	for (int i = 0; i < 31; i++) {
		for (int j = 0; j < n; j++) {
			if (overL[j].day == i && overL[j].month == 10) {
				cout << overL[j].name << " " << overL[j].day << "." << overL[j].month << "." << overL[j].year << endl;
			}
		}
	}

	txt.close();
	cout << endl << endl;
}
int main()
{
	
	int n = 0;
	cin >> n;

	student1 *a = new student1[n];
	student2 *overL = new student2[n];

	int overLoading = 0;
	string Peregruz;

	rw(n, overLoading,a);
	rw(n, Peregruz,overL);

	rd(n, overLoading,a);
	rd(n, Peregruz, overL);
}