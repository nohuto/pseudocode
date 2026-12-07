/*
 * XREFs of PeriodicCaptureStateTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExQueueWorkItem
 */

void __fastcall PeriodicCaptureStateTimerCallback(PEX_TIMER Timer, _QWORD *Context)
{
  if ( ExAcquireRundownProtectionCacheAwareEx(
         *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(Context[170] + 704LL) + 8LL * *(unsigned int *)Context),
         1u) )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(Context[168] + 32LL), NormalWorkQueue);
  }
}
