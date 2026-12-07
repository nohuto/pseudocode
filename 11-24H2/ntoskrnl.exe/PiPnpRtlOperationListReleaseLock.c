/*
 * XREFs of PiPnpRtlOperationListReleaseLock
 * Callers:
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

__int64 PiPnpRtlOperationListReleaseLock()
{
  ExReleaseResourceLite(&PiPnpRtlActiveOperationsLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
