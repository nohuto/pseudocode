/*
 * XREFs of PopBsdFlushWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdFlush
 *     PopOkayToQueueNextWorkItem
 *     PopReleaseRwLock
 */

__int64 PopBsdFlushWorker()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  PopBsdFlush(7);
  PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
  return PopOkayToQueueNextWorkItem((__int64)&PopBsdFlushWorkItem);
}
