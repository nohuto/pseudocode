/*
 * XREFs of RssUpdateAllAdaptersUnderLock
 * Callers:
 *     RssWorkQueueRoutine
 * Callees:
 *     RssQueueUpdateAdapterUnderLock
 */

void RssUpdateAllAdaptersUnderLock()
{
  __int64 *v0; // rsi
  __int64 v1; // rbx

  v0 = (__int64 *)RssAdapterList;
  while ( v0 != &RssAdapterList )
  {
    v1 = (__int64)v0;
    v0 = (__int64 *)*v0;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 16));
    RssQueueUpdateAdapterUnderLock(v1);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 16));
  }
}
