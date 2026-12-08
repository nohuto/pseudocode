/*
 * XREFs of PopClearSystemShutdownMarker
 * Callers:
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 PopClearSystemShutdownMarker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  BYTE8(PopBsdPowerTransition) &= ~8u;
  LOBYTE(PopBsdPowerTransitionExtension) = -1;
  PopBsdHandleRequest(11);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
