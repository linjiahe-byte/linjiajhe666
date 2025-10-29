#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct Student {
	string name;
	double chinese;
	double math;
	double english;
	double average;
};
int main() {
	int n;
	cout << "请输入学生人数: ";
	cin >> n;
	Student* students = new Student[n];
	for (int i = 0; i < n; i++) {
		cout << "请输入第 " << i + 1 << " 个学生的信息(姓名 语文 数学 英语): ";
		cin >> students[i].name >> students[i].chinese >> students[i].math >> students[i].english;
		students[i].average = (students[i].chinese + students[i].math + students[i].english) / 3.0;
	}
	cout << "\n学生成绩信息表:" << endl;
	cout << left << setw(12) << "姓名"
		<< setw(8) << "语文"
		<< setw(8) << "数学"
		<< setw(8) << "英语"
		<< setw(10) << "平均分"
		<< "备注" << endl;
	for (int i = 0; i < n; i++) {
		cout << left << setw(12) << students[i].name
			<< setw(8) << fixed << setprecision(1) << students[i].chinese
			<< setw(8) << students[i].math
			<< setw(8) << students[i].english
			<< setw(10) << fixed << setprecision(2) << students[i].average;
		if (students[i].average >= 90) {
			cout << "Excellent";
		}
		cout << endl;
	}
	delete[] students;
	return 0;
}