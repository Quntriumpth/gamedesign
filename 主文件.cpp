#include<iostream>
#include<random>
using namespace std;
void Refresh() {
	cout << "\033[2J\033[H" << flush;
}
class RandomManager {
private:
	mt19937 rd;
public:
	RandomManager() :rd(random_device{}()) {}
	RandomManager(const RandomManager&) = delete;
	RandomManager operator=(const RandomManager&) = delete;
	int getnum(int min, int max) {
		uniform_int_distribution<int> dist(min, max);
		return dist(rd);
	}
};

int main() {
	while (1) {
		RandomManager rm;
		int a;
		cout << rm.getnum(1, 10) << endl;
		cout << rm.getnum(20, 30) << endl;
		cout << rm.getnum(100, 130) << endl;
		cin.ignore();
		Refresh();
	}

	return 0;
}