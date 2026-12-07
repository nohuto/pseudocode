/*
 * XREFs of PopSetupSprActiveSessionChangeNotification
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 */

__int64 PopSetupSprActiveSessionChangeNotification()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  return ExSubscribeWnfStateChange(
           &v1,
           &WNF_SRUM_SCREENONSTUDY_SESSION,
           1,
           0,
           (__int64)PopWnfSprActiveSessionChangeCallback,
           0LL);
}
