/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x14028258C
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1402836B0 (IdpCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1402841F0 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundDiscardedPkts(int a1)
{
  int v1; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 2 )
        _InterlockedIncrement64(&qword_14022F448);
      else
        _InterlockedIncrement64(&qword_14022F460);
    }
    else
    {
      _InterlockedIncrement64(&qword_14022F420);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_14022F408);
  }
}
