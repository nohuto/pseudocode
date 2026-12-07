/*
 * XREFs of CmpForceFlushForCoalescing
 * Callers:
 *     CmpCoalescingCallback
 *     HvpMarkDirty
 * Callees:
 *     ExQueueWorkItem
 */

void CmpForceFlushForCoalescing()
{
  if ( !BYTE1(NlsMbOemCodePageTag)
    && CmpWorkerDataInitialized
    && !CmpForceFlushPending
    && !_InterlockedCompareExchange(&CmpForceFlushPending, 1, 0) )
  {
    ExQueueWorkItem(&CmpForceFlushWorkItem, DelayedWorkQueue);
  }
}
