/*
 * XREFs of KiIsThreadConstrainedBySchedulingGroup
 * Callers:
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEvaluateGroupSchedulingPreemption
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiQueryEffectivePriorityThreadWithStateLock
 *     KiQueueReadyThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     <none>
 */

bool __fastcall KiIsThreadConstrainedBySchedulingGroup(struct _KTHREAD *a1)
{
  return a1->Priority < 16 && (*((_DWORD *)&a1->0 + 1) & 0x200) == 0;
}
