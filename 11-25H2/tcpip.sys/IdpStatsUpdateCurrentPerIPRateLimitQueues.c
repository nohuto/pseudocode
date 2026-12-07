/*
 * XREFs of IdpStatsUpdateCurrentPerIPRateLimitQueues
 * Callers:
 *     IdpQosCreateFlow
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentPerIPRateLimitQueues(int a1)
{
  if ( a1 )
  {
    _InterlockedIncrement64(&qword_14022F468);
  }
  else
  {
    _InterlockedDecrement64(&qword_14022F468);
  }
}
