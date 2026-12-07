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

__int64 __fastcall KiFlushSoftwareInterruptBatch(char *a1)
{
  __int64 result; // rax
  bool v3; // zf
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v5; // edx
  unsigned __int16 *v6; // rsi
  unsigned __int16 i; // cx
  char v8; // r8
  int v9; // ecx
  _OWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  result = (unsigned __int8)a1[1];
  if ( (_BYTE)result )
  {
    v3 = (_BYTE)result == 1;
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = 31;
    if ( v3 )
    {
      v8 = *a1;
      v9 = *((_DWORD *)a1 + 1);
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      DWORD2(v10[0]) = v9;
      *(_QWORD *)&v10[0] = 6LL;
      if ( v8 != 1 )
      {
        v5 = 47;
      }
      *(_QWORD *)((char *)v10 + 12) = 0LL;
      result = HalpInterruptSendIpi((int *)v10, v5);
      v6 = (unsigned __int16 *)(a1 + 8);
    }
    else
    {
      v6 = (unsigned __int16 *)(a1 + 8);
      if ( *a1 != 1 )
      {
        v5 = 47;
      }
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      result = 0LL;
      memset(v10, 0, 20);
      if ( a1 != (char *)-8LL )
      {
        for ( i = 0; i < *v6; ++i )
        {
          result = i;
          if ( *(_QWORD *)&v6[4 * i + 4] )
          {
            LODWORD(v10[0]) = 2;
            *((_QWORD *)&v10[0] + 1) = v6;
            result = HalpInterruptSendIpi((int *)v10, v5);
            break;
          }
        }
      }
    }
    if ( a1[1] == 2 )
    {
      *(_QWORD *)v6 = 2097153LL;
      result = (__int64)memset_0(v6 + 4, 0, 0x100uLL);
    }
    a1[1] = 0;
    *((_DWORD *)a1 + 1) = 0xFFFF;
  }
  return result;
}
