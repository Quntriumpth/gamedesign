#include<iostream>
#include<random>
#include<vector>
#include<memory>
#include<string>
using namespace std;
/*给小组成员：
*使用Refresh()以全屏刷新
*使用rm.getnum(min,max)以获得一定范围（闭区间）的随机int
*/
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
RandomManager rm;
//以下为主要运行程序

int main() {


}