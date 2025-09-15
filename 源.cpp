#include<iostream>


using namespace std;
#define N 10010

int T;
int mem[N];//mem[i]代表的是：从第i个店铺开始，能获取到的最大金额
int home[N];



int dfs(int x) {
	if (mem[x])return mem[x];
	if (x >= T)return 0;
	else
	{
		int sum = 0;
		sum = max(dfs(x + 1), dfs(x + 2) + home[x]);
		mem[x] = sum;
		return sum;
	}
}


int main()
{
	cin >> T;
	for (int i = 0; i < T; i++)
	{
		cin >> home[i];
	}
	memset(mem, 0, sizeof(mem));
	for (int i = T-1; i >0; i--)
	{
		mem[i] = max(mem[i + 1], mem[i + 2] + home[i]);
	}
	int res = dfs(0);
	cout << mem[0];
}


