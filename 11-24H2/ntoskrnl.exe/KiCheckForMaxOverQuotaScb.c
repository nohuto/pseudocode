/*
 * XREFs of KiCheckForMaxOverQuotaScb
 * Callers:
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiQueueReadyThread
 *     KiReduceToUnderMaxQuotaSet
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     <none>
 */

char __fastcall KiCheckForMaxOverQuotaScb(struct _KSCB *a1)
{
  while ( (*(_BYTE *)&a1->0 & 2) == 0 )
  {
    a1 = a1->Parent;
    if ( !a1 )
    {
      return 0;
    }
  }
  return 1;
}
