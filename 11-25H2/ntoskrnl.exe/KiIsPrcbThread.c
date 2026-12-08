/*
 * XREFs of KiIsPrcbThread
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiAdjustRescheduleContextForIsolationWidthChange
 *     KiAdjustRescheduleContextForParking
 *     KiAdjustRescheduleContextForProcessorAddition
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiDeferGroupSchedulingPreemption
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiParkCurrentProcessor
 *     KiScheduleThreadToIdleIsolationUnit
 *     KiScheduleThreadToRescheduleContext
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     <none>
 */

bool __fastcall KiIsPrcbThread(struct _KTHREAD *a1)
{
  return a1 && a1->Process == (_KPROCESS *)&KiInitialProcess;
}
