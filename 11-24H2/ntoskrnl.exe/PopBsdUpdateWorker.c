/*
 * XREFs of PopBsdUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdFlush
 *     PopOkayToQueueNextWorkItem
 *     PopReleaseRwLock
 */

__int64 PopBsdUpdateWorker()
{
  int v0; // eax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  while ( 1 )
  {
    v0 = PopBsdUpdateRequests;
    PopBsdUpdateRequests = 0;
    if ( !v0 )
    {
      break;
    }
    PopBsdFlush(v0);
  }
  PopOkayToQueueNextWorkItem((__int64)&PopBsdUpdateWorkItem);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
