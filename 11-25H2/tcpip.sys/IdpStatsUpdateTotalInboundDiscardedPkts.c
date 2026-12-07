/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts
 * Callers:
 *     IdpCalloutClassifyV4
 *     IdpInboundInternetTrafficCalloutClassifyV6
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
      {
        _InterlockedIncrement64(&qword_14022F448);
      }
      else
      {
        _InterlockedIncrement64(&qword_14022F460);
      }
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
