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
          _InterlockedIncrement64(&qword_14022F518);
        }
        else
        {
          _InterlockedIncrement64(&qword_14022F530);
        }
      }
      else
      {
        _InterlockedIncrement64(&qword_14022F508);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_14022F4F0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_14022F4D0);
  }
}
