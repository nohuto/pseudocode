/*
 * XREFs of PopSetupAirplaneModeNotification
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 */

__int64 PopSetupAirplaneModeNotification()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return ExSubscribeWnfStateChange(&v1, &WNF_SRC_SYSTEM_RADIO_CHANGED, 1, 0, (__int64)PopWnfAirplaneModeCallback, 0LL);
}
