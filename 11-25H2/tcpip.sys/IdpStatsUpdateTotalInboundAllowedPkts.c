/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpInboundInternetTrafficCalloutClassifyV6
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundAllowedPkts(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( v2 )
      {
        if ( v2 == 1 )
        {
          _InterlockedIncrement64(&qword_14022F438);
        }
        else
        {
          _InterlockedIncrement64(&qword_14022F450);
        }
      }
      else
      {
        _InterlockedIncrement64(&qword_14022F428);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_14022F410);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_14022F3F0);
  }
}
