/*
 * XREFs of CmpArmDelayedCloseTimer
 * Callers:
 *     CmpAddToDelayedClose
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     ExQueueWorkItem
 */

void CmpArmDelayedCloseTimer()
{
  if ( !_InterlockedExchange(&CmpDelayCloseWorkItemActive, 1) )
  {
    ExQueueWorkItem(&CmpDelayCloseWorkItem, DelayedWorkQueue);
  }
}
