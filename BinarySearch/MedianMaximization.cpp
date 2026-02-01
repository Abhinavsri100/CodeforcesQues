#include <iostream>
using namespace std;
typedef long long ll;
bool check(ll mid,ll n,ll s){
  ll rem=s-mid;
  ll pos=(n+1)/2;
  ll rightSum=(n-pos)*mid;
  if(rightSum<=(rem)){
    return true;
  }
  return false;
}
int main(){
  int T;
  cin>>T;
  ll ans=-1;
  while(T--){
    ll n,s;
    cin>>n>>s;
    ll  start=0;
    ll end=s;
    while(start<=end){
      ll mid=start+(end-start)/2;
      if(check(mid,n,s)){
        ans=mid;
        start=mid+1;
      }
      else{
        end=mid-1;
      }
    }
    cout<<ans<<endl;
  }
}