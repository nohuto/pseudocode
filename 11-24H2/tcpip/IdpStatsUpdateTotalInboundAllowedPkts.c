/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x140282540
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1402836B0 (IdpCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1402841F0 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
          _InterlockedIncrement64(&qword_14022F518);
        else
          _InterlockedIncrement64(&qword_14022F530);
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
