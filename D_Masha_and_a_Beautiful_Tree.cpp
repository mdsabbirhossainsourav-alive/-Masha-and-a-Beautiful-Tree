#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--)
    {
        int m;
        cin >> m;
        vector<int> a(m);
        for(int i=0; i<m; i++)
        {
            cin >> a[i];
        }
        int oprt = 0;
        bool ans = true;
        for(int i=2; i<=m; i*=2)
        {
            int hfsz = i/2;
            for(int j=0; j<m; j+=i)
            {
                int mid = j + hfsz;
                if(mid >= m)
                {
                    continue;
                }
                if(a[j] > a[mid])
                {
                    for(int k=0; k < hfsz; k++)
                    {
                        swap(a[j+k], a[mid+k]);
                    }
                    oprt++;
                }
                if(a[mid-1] > a[mid])
                {
                    ans = false;
                    break;
                }
            }
            if(!ans)
            {
                break;
            }  
        }
        if(ans)
        {
            cout << oprt << endl;
        }  
        else
        {
            cout << -1 << endl;
        }
    }
    return 0;
}