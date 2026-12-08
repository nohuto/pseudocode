/*
 * XREFs of KiFlushSoftwareInterruptBatch
 * Callers:
 *     ExpApplyPriorityBoost
 *     HalpTimerStallExecutionProcessor
 *     KeRevertToUserGroupAffinityThread
 *     KeSetPriorityBoost
 *     KeSetSystemGroupAffinityThread
 *     KeYieldExecution
 *     KiAbDeferredProcessingWorker
 *     KiAbProcessPreContextSwitch
 *     KiAbThreadRemoveBoostsSlow
 *     KiAdjustCoreIsolationReasonThread
 *     KiApplyForegroundBoostThread
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadyThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitThreadWaitReschedule
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiInswapAndReadyThread
 *     KiParkCurrentProcessor
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiSoftParkElectionDpcRoutine
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     HalpInterruptSendIpi
 *     memset_0
 */

__int64 __fastcall KiFlushSoftwareInterruptBatch(_KSOFTWARE_INTERRUPT_BATCH *a1)
{
  __int64 result; // rax
  bool v3; // zf
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v5; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // rsi
  unsigned __int16 i; // cx
  unsigned __int8 Level; // r8
  unsigned int SingleTargetIndex; // ecx
  _OWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  result = a1->TargetType;
  if ( (_BYTE)result )
  {
    v3 = (_BYTE)result == 1;
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = 31;
    if ( v3 )
    {
      Level = a1->Level;
      SingleTargetIndex = a1->SingleTargetIndex;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      DWORD2(v10[0]) = SingleTargetIndex;
      *(_QWORD *)&v10[0] = 6LL;
      if ( Level != 1 )
      {
        v5 = 47;
      }
      *(_QWORD *)((char *)v10 + 12) = 0LL;
      result = HalpInterruptSendIpi((int *)v10, v5);
      p_MultipleTargetAffinity = &a1->MultipleTargetAffinity;
    }
    else
    {
      p_MultipleTargetAffinity = &a1->MultipleTargetAffinity;
      if ( a1->Level != 1 )
      {
        v5 = 47;
      }
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      result = 0LL;
      memset(v10, 0, 20);
      if ( a1 != (_KSOFTWARE_INTERRUPT_BATCH *)-8LL )
      {
        for ( i = 0; i < p_MultipleTargetAffinity->Count; ++i )
        {
          result = i;
          if ( p_MultipleTargetAffinity->Bitmap[i] )
          {
            LODWORD(v10[0]) = 2;
            *((_QWORD *)&v10[0] + 1) = p_MultipleTargetAffinity;
            result = HalpInterruptSendIpi((int *)v10, v5);
            break;
          }
        }
      }
    }
    if ( a1->TargetType == 2 )
    {
      *(_QWORD *)&p_MultipleTargetAffinity->Count = 2097153LL;
      result = (__int64)memset_0(&p_MultipleTargetAffinity->8, 0, sizeof(p_MultipleTargetAffinity->8));
    }
    a1->TargetType = 0;
    a1->SingleTargetIndex = 0xFFFF;
  }
  return result;
}
