#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;
void process(int mult, vector<double>& numbers) {

	for_each (numbers.begin(), numbers.end(), [mult](double num) {
		cout << "num*mult=" << num * mult << endl;
		});
}

int main() {
	
	int mult = 2;
	vector<double>numbers{ 80,60,40 };
	
	process(mult, numbers);

}

