/*
 * XREFs of KiReleasePrcbLocksForIsolationUnit
 * Callers:
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     KeAbCrossThreadDelete
 *     KeQueryEffectivePriorityThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryValuesThread
 *     KeSetSchedulingGroupRankBias
 *     KeTraceParkingRundown
 *     KeTransitionProcessorParkState
 *     KeTryToFreezeThreadStack
 *     KeYieldExecution
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiAcquireThreadStateLockForWrite
 *     KiAdjustUserIsolationDomainThread
 *     KiChooseTargetProcessor
 *     KiCompleteKernelInit
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiExitThreadWaitReschedule
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 *     KiIdleSchedule
 *     KiNormalPriorityReadyScan
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSearchForNewThreadsWithinSearchContext
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiStartForceParkSingleDutyCycleTimerCallback
 *     KiStopForceParkSingleDutyCycleTimerCallback
 *     KiSwapThread
 *     KiUnparkCurrentProcessor
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReleasePrcbLocksForIsolationUnit(__int64 *a1)
{
  __int64 v1; // r9
  unsigned __int64 v2; // r10
  unsigned __int8 *v3; // rax
  unsigned __int64 *v4; // r8
  int v5; // eax
  __int64 result; // rax
  unsigned __int64 v7; // [rsp+8h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = *a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v7 = v2;
  if ( (v1 & 1) != 0 )
  {
    v3 = *(unsigned __int8 **)(v2 + 36440);
    v4 = (unsigned __int64 *)(v3 + 8);
    v5 = *v3;
    if ( !v5 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    v4 = &v7;
    v5 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v4[--v5] + 48), 0LL);
  }
  while ( v5 );
LABEL_4:
  result = 0LL;
  *a1 = 0LL;
  return result;
}
