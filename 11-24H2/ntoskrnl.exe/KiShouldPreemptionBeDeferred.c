/*
 * XREFs of KiShouldPreemptionBeDeferred
 * Callers:
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEvaluateGroupSchedulingPreemption
 *     KiGroupSchedulingQuantumEnd
 *     KiQueryEffectivePriorityThreadWithStateLock
 *     KiQueueReadyThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 *     KiUpdateGroupSchedulingRank
 * Callees:
 *     <none>
 */

bool __fastcall KiShouldPreemptionBeDeferred(__int64 a1)
{
  return *(_DWORD *)(a1 + 484) || *(_BYTE *)(a1 + 390) == 1;
}
