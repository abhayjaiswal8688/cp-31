vector<ll> get_hash(string s,ll mod,ll base){
      vector<ll>hashed;
      ll hash=0;
      for(char i:s){
         hash=(hash*base+(i-'a'+1))%mod;
         hashed.pb(hash);
      }
      return hashed;
   }
