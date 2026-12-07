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
  __int64 v12; // rbx
  int v13; // esi
  _QWORD *v14; // rax
  char v15; // [rsp+21h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-71h] BYREF
  int v17; // [rsp+30h] [rbp-69h]
  __int64 v18; // [rsp+38h] [rbp-61h] BYREF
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
      PsTerminateProcess(Process, a4);
      v15 = 1;
    }
    v17 = 1;
    PspLockRootJobFromProcess((__int64)Process, (__int64)CurrentThread, &v18, &v16);
    if ( (PerfGlobalGroupMask & 0x80000) != 0 )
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
        PspLockJobConditionally(v12, (__int64)&v16);
        if ( v11 )
        {
          --*(_DWORD *)(v12 + 216);
          if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x2000000000LL) != 0 )
          {
            --*(_DWORD *)(v12 + 1460);
          }
        }
        if ( (v7 & 8) != 0 && v11 )
        {
          ++*(_DWORD *)(v12 + 220);
        }
        if ( a2
          && (!*(_QWORD *)a2 || *(_QWORD *)a2 == v12)
          && *(_QWORD *)(v12 + 552)
          && ((1 << *(_QWORD *)(a2 + 8)) & *(_DWORD *)(v12 + 1104)) != 0 )
        {
          PspSendJobNotification(v12, *(_QWORD *)(a2 + 8), *(void **)(a2 + 16), 0);
        }
        if ( v4 )
        {
          PspFoldProcessAccountingIntoJob(v12, (__int64)Process, v20);
          if ( v12 != Process[1].Padding[3] || *(_DWORD *)(v12 + 1464) == PspEnforcementSequenceNumber )
          {
            if ( v13 == 1 )
            {
              v14 = (_QWORD *)(v12 + 1352);
              if ( v12 + 1352 < (unsigned __int64)(v12 + 1456) )
              {
                while ( !*v14 )
                {
                  if ( (unsigned __int64)++v14 >= v12 + 1456 )
                  {
                    goto LABEL_36;
                  }
                }
                PspSubtractAccountingValues((_QWORD *)(v12 + 1352), v20);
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
        PspUnlockJobConditionally(v12, (__int64)&v16);
        v12 = *(_QWORD *)(v12 + 1304);
      }
      while ( v12 );
      v12 = v18;
      CurrentThread = v19;
      LOBYTE(v7) = v22;
    }
    PspLockJobConditionally(v12, (__int64)&v16);
    if ( (v7 & 1) != 0 )
    {
      PspUnlinkJobProcess(v12, (__int64)Process);
      PspUnlockJobConditionally(v12, (__int64)&v16);
      PspUnlockJob(v16, (__int64)CurrentThread);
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
      PspUnlockJobConditionally(v12, (__int64)&v16);
      PspUnlockJob(v16, (__int64)CurrentThread);
      --CurrentThread->KernelApcDisable;
      if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
      {
        PspChangeProcessExecutionState(Process);
      }
      else
      {
        PspChangeProcessExecutionStateLegacy(Process);
      }
      KiLeaveCriticalRegionUnsafe(CurrentThread);
    }
  }
}
