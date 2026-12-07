/*
 * XREFs of ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 * Callers:
 *     KeYieldExecution
 *     KiAdjustRescheduleContextForIsolationWidthChange
 *     KiAdjustRescheduleContextForParking
 *     KiApplyForegroundBoostThread
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiExecuteAllDpcs
 *     KiExitThreadWaitReschedule
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiRemoveBoostThread
 *     KiSearchForNewThread
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

struct _KI_RESCHEDULE_CONTEXT_ENTRY *__fastcall KiFindRescheduleContextEntryForPrcb(
        struct _KI_RESCHEDULE_CONTEXT *a1,
        struct _KPRCB *a2)
{
  __int64 i; // rax

  for ( i = 0LL; (unsigned int)i < a1->ProcessorCount; i = (unsigned int)(i + 1) )
  {
    if ( a1->ProcessorEntries[i].Prcb == a2 )
    {
      return &a1->ProcessorEntries[i];
    }
  }
  return 0LL;
}
