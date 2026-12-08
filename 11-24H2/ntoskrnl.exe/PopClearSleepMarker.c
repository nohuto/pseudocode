/*
 * XREFs of PopClearSleepMarker
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 PopClearSleepMarker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  *(_QWORD *)&PopBsdPowerTransition = 0LL;
  BYTE8(PopBsdPowerTransition) &= 0xFu;
  PopBsdHandleRequest(9);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
