/*
 * XREFs of PopSetUserShutdownMarkerWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopOkayToQueueNextWorkItem
 *     PopReleaseRwLock
 */

__int64 PopSetUserShutdownMarkerWorker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  BYTE8(PopBsdPowerTransition) |= 4u;
  PopBsdHandleRequest(9);
  PopOkayToQueueNextWorkItem((__int64)&PopSetUserShutdownMarkerWorkItem);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
