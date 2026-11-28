/*
 * XREFs of IdpStatsUpdateCurrentPerIPRateLimitQueues @ 0x140282520
 * Callers:
 *     IdpQosCreateFlow @ 0x140282B50 (IdpQosCreateFlow.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentPerIPRateLimitQueues(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_14022F468);
  else
    _InterlockedDecrement64(&qword_14022F468);
}
