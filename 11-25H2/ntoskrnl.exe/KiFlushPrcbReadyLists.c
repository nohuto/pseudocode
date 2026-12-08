/*
 * XREFs of KiFlushPrcbReadyLists
 * Callers:
 *     KiParkCurrentProcessor
 * Callees:
 *     KiFlushReadyLists
 */

__int64 __fastcall KiFlushPrcbReadyLists(struct _KPRCB *a1, __int64 *a2)
{
  __int64 result; // rax

  KiFlushReadyLists((__int64)a1->DispatcherReadyListHead, &a1->ReadySummary, a2, a1->SharedReadyQueue);
  result = 0LL;
  a1->ReadyThreadCount = 0;
  a1->ReadyQueueExpectedRunTime = 0LL;
  if ( !a1->ScbQueue.Root )
  {
    result = (__int64)a1->SchedulerSubNode;
    _InterlockedAnd64((volatile signed __int64 *)(result + 384), ~a1->GroupSetMember);
  }
  return result;
}
