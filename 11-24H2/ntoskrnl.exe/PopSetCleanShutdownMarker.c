/*
 * XREFs of PopSetCleanShutdownMarker
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 PopSetCleanShutdownMarker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  BYTE8(PopBsdPowerTransition) &= ~1u;
  PopBsdHandleRequest(9);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
