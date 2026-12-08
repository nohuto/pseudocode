/*
 * XREFs of PopRecordBatteryPercentage
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 __fastcall PopRecordBatteryPercentage(char a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  HIBYTE(PopBsdPowerTransition) = a1 & 0x7F | HIBYTE(PopBsdPowerTransition) & 0x80;
  PopBsdHandleRequest(1);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
