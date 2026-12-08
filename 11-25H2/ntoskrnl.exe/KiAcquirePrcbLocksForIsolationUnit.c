/*
 * XREFs of KiAcquirePrcbLocksForIsolationUnit
 * Callers:
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     KeAbCrossThreadDelete
 *     KeApplyWobBamQos
 *     KeQueryEffectivePriorityThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryValuesThread
 *     KeSetSchedulingGroupRankBias
 *     KeSetThreadSchedulerAssist
 *     KeTraceParkingRundown
 *     KeTransitionProcessorParkState
 *     KeTryToFreezeThreadStack
 *     KeUpdateThreadTag
 *     KeYieldExecution
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiAcquireThreadStateLockForWrite
 *     KiAdjustUserIsolationDomainThread
 *     KiAttemptToStealStandbyThread
 *     KiCheckForThreadDispatch
 *     KiChooseTargetProcessor
 *     KiCompleteKernelInit
 *     KiExitThreadWaitReschedule
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRemoveThreadFromSchedulingGroup
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsWithinSearchContext
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiStartForceParkSingleDutyCycleTimerCallback
 *     KiStopForceParkSingleDutyCycleTimerCallback
 *     KiSwapThread
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

_BYTE *__fastcall KiAcquirePrcbLocksForIsolationUnit(struct _KPRCB *a1, int a2, unsigned __int64 *a3)
{
  _BYTE *result; // rax
  unsigned int v4; // ecx
  struct _KPRCB **v5; // rsi
  __int64 v6; // rbp
  struct _KPRCB *v7; // rbx
  unsigned int v8; // edi
  struct _KPRCB *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  result = (_BYTE *)a2;
  *a3 = a2 ^ ((unsigned __int64)a1 ^ a2) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return result;
    }
    result = &a1->CoreControlBlock->ProcessorCount;
    v4 = (unsigned __int8)*result;
    v5 = (struct _KPRCB **)(result + 8);
    if ( !*result )
    {
      return result;
    }
  }
  else
  {
    v5 = &v9;
    v4 = 1;
  }
  v6 = v4;
  do
  {
    v7 = *v5;
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&v7->PrcbLock, 0LL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
        result = (_BYTE *)v7->PrcbLock;
      }
      while ( result );
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  return result;
}
