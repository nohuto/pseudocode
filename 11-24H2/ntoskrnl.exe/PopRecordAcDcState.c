/*
 * XREFs of PopRecordAcDcState
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 __fastcall PopRecordAcDcState(char a1)
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  HIBYTE(PopBsdPowerTransition) = (a1 << 7) | HIBYTE(PopBsdPowerTransition) & 0x7F;
  PopBsdHandleRequest(1);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
