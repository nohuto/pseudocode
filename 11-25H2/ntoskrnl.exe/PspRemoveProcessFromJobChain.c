/*
 * XREFs of PspRemoveProcessFromJobChain
 * Callers:
 *     PspAssignProcessToJob
 *     PspEnforceLimitsJobPostCallback
 *     PspProcessDelete
 *     PspRundownSingleProcess
 *     PspTerminateProcessesJobCallback
 * Callees:
 *     EtwTraceJobRemoveProcess
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspFoldProcessAccountingIntoJob
 *     PspInitializeProcessExecutionState
 *     PspLockJobConditionally
 *     PspLockRootJobFromProcess
 *     PspRequestProcessExecutionState
 *     PspRequestProcessExecutionStateLegacy
 *     PspSendJobNotification
 *     PspSubtractAccountingValues
 *     PspUnlinkJobProcess
 *     PspUnlockJob
 *     PspUnlockJobConditionally
 *     PsQueryStatisticsProcess
 *     PsTerminateProcess
 */

void __fastcall PspRemoveProcessFromJobChain(PEPROCESS Process, __int64 a2, int a3, unsigned int a4)
{
  char v4; // r15
  bool v6; // zf
  int v7; // r14d
  struct _KTHREAD *CurrentThread; // rsi
  bool v11; // r12
  _EJOB *v12; // rbx
  int v13; // esi
  _EPROCESS_VALUES *p_Accounting; // rax
  char v15; // [rsp+21h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-71h] BYREF
  int v17; // [rsp+30h] [rbp-69h]
  _EJOB *v18; // [rsp+38h] [rbp-61h] BYREF
  struct _KTHREAD *v19; // [rsp+40h] [rbp-59h]
  __int64 v20[20]; // [rsp+50h] [rbp-49h] BYREF
  char v21; // [rsp+100h] [rbp+67h] BYREF
  int v22; // [rsp+110h] [rbp+77h]

  v22 = a3;
  v4 = 0;
  v6 = (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0;
  v7 = a3;
  v18 = 0LL;
  v16 = 0LL;
  v21 = 0;
  if ( v6 || (a3 & 1) != 0 )
  {
    memset_0(v20, 0, 0x68uLL);
    CurrentThread = KeGetCurrentThread();
    v19 = CurrentThread;
    v11 = !_interlockedbittestandset((volatile signed __int32 *)&Process[1].DirectoryTableBase, 0);
    v15 = 0;
    if ( (v7 & 2) != 0
      && (Process[1].DirectoryTableBase & 0x400000000000000LL) != 0
      && (Process[3].ActiveGroupsMask.Masks[1] & 0x4000000000LL) == 0 )
    {
      PsTerminateProcess(&Process->Header.Lock, a4);
      v15 = 1;
    }
    v17 = 1;
    PspLockRootJobFromProcess((__int64)Process, (__int64)CurrentThread, &v18, &v16);
    if ( (PerfGlobalGroupMask[0] & 0x80000) != 0 )
    {
      EtwTraceJobRemoveProcess((__int64)Process, v7, a4);
    }
    if ( (v7 & 4) != 0 && !_interlockedbittestandset((volatile signed __int32 *)&Process[1].DirectoryTableBase, 1u) )
    {
      _InterlockedAnd((volatile signed __int32 *)&Process[1].DirectoryTableBase, 0xFFFFFFDF);
      PsQueryStatisticsProcess(Process, v20);
      v4 = 1;
    }
    v12 = v18;
    if ( v18 )
    {
      v13 = v17;
      do
      {
        PspLockJobConditionally((__int64)v12, (__int64)&v16);
        if ( v11 )
        {
          --v12->ActiveProcesses;
          if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x2000000000LL) != 0 )
          {
            --v12->ActiveAuxiliaryProcessCount;
          }
        }
        if ( (v7 & 8) != 0 && v11 )
        {
          ++v12->TotalTerminatedProcesses;
        }
        if ( a2
          && (!*(_QWORD *)a2 || *(_EJOB **)a2 == v12)
          && v12->CompletionPort
          && ((1 << *(_QWORD *)(a2 + 8)) & v12->CompletionFilter) != 0 )
        {
          PspSendJobNotification(v12, *(_QWORD *)(a2 + 8), *(void **)(a2 + 16), 0);
        }
        if ( v4 )
        {
          PspFoldProcessAccountingIntoJob((__int64)v12, (__int64)Process, v20);
          if ( v12 != (_EJOB *)Process[1].Padding[3] || v12->SequenceNumber == PspEnforcementSequenceNumber )
          {
            if ( v13 == 1 )
            {
              p_Accounting = &v12->Accounting;
              if ( &v12->Accounting < (_EPROCESS_VALUES *)&v12->ShadowActiveProcessCount )
              {
                while ( !p_Accounting->KernelTime )
                {
                  p_Accounting = (_EPROCESS_VALUES *)((char *)p_Accounting + 8);
                  if ( p_Accounting >= (_EPROCESS_VALUES *)&v12->ShadowActiveProcessCount )
                  {
                    goto LABEL_36;
                  }
                }
                PspSubtractAccountingValues(&v12->Accounting.KernelTime, v20);
                v13 = 2;
              }
            }
          }
          else
          {
            v13 = 0;
          }
        }
LABEL_36:
        PspUnlockJobConditionally((__int64)v12, (__int64)&v16);
        v12 = v12->ParentJob;
      }
      while ( v12 );
      v12 = v18;
      CurrentThread = v19;
      LOBYTE(v7) = v22;
    }
    PspLockJobConditionally((__int64)v12, (__int64)&v16);
    if ( (v7 & 1) != 0 )
    {
      PspUnlinkJobProcess((__int64)v12, (__int64)Process);
      PspUnlockJobConditionally((__int64)v12, (__int64)&v16);
      PspUnlockJob(v16, CurrentThread);
    }
    else
    {
      if ( v11 && (Process[1].DirectoryTableBase & 4) != 0 && !v15 )
      {
        PspInitializeProcessExecutionState(&v21);
        if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
        {
          PspRequestProcessExecutionState((__int64)Process, v21, 0, 7);
        }
        else
        {
          PspRequestProcessExecutionStateLegacy((__int64)Process, v21, 0);
        }
      }
      PspUnlockJobConditionally((__int64)v12, (__int64)&v16);
      PspUnlockJob(v16, CurrentThread);
      --CurrentThread->KernelApcDisable;
      if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
      {
        PspChangeProcessExecutionState(Process);
      }
      else
      {
        PspChangeProcessExecutionStateLegacy(Process);
      }
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    }
  }
}
