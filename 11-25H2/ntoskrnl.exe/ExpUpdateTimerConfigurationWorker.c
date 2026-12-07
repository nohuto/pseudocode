/*
 * XREFs of ExpUpdateTimerConfigurationWorker
 * Callers:
 *     KeGenericProcessorCallback
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetTimeAdjustment
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiSendClockInterruptToTargetProcessor
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     PoTraceSystemTimerResolutionKernel
 *     RtlGetInterruptTimePrecise
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

char __fastcall ExpUpdateTimerConfigurationWorker(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned __int64 v4; // rbp
  unsigned __int8 CurrentIrql; // cl
  unsigned int v6; // esi
  unsigned __int64 Root; // rdx
  BOOLEAN v8; // r8
  unsigned __int64 v9; // rax
  ULONGLONG InterruptTimePrecise; // rdi
  int ClockTickDueTime; // eax
  int v12; // edi
  __int64 *v13; // rcx
  _BYTE *v14; // rax
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp+10h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
  }
  *(_DWORD *)(a2 + 24) = 0;
  if ( *(_QWORD *)a2 )
  {
    v6 = ExpLastRequestedTime;
    if ( byte_140EFF138 )
    {
      RtlRbRemoveNode(&KiClockIntervalRequests, &ExpClockIntervalRequest);
    }
    dword_140EFF13C = v6;
    if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
    {
      if ( KiClockIntervalRequests.Root )
      {
        Root = (unsigned __int64)KiClockIntervalRequests.Root ^ (unsigned __int64)&KiClockIntervalRequests;
      }
      else
      {
        Root = 0LL;
      }
    }
    else
    {
      Root = (unsigned __int64)KiClockIntervalRequests.Root;
    }
    v8 = 0;
    if ( Root )
    {
      while ( 1 )
      {
        if ( v6 >= *(_DWORD *)(Root + 28) )
        {
          v9 = *(_QWORD *)(Root + 8);
          if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
          {
            if ( !v9 )
            {
              goto LABEL_17;
            }
            v9 ^= Root;
          }
          if ( !v9 )
          {
LABEL_17:
            v8 = 1;
            break;
          }
        }
        else
        {
          v9 = *(_QWORD *)Root;
          if ( (*(_BYTE *)&KiClockIntervalRequests.0 & 1) != 0 )
          {
            if ( !v9 )
            {
              break;
            }
            v9 ^= Root;
          }
          if ( !v9 )
          {
            break;
          }
        }
        Root = v9;
      }
    }
    RtlRbInsertNodeEx(&KiClockIntervalRequests, (PRTL_BALANCED_NODE)Root, v8, &ExpClockIntervalRequest);
    byte_140EFF138 = 1;
    KePseudoHrTimeIncrement = v6;
    if ( KiClockTimerPerCpuTickScheduling )
    {
      if ( KiClockTimerReducePreciseTimeQueries )
      {
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
      }
      else
      {
        InterruptTimePrecise = 0LL;
      }
      KiSetClockTimerKTimerDeadlines((__int64)KeGetCurrentPrcb(), InterruptTimePrecise, 0);
      ClockTickDueTime = KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
    }
    else
    {
      ClockTickDueTime = KiSetClockIntervalToMinimumRequested();
    }
    v12 = ClockTickDueTime;
    if ( dword_140EFF140 )
    {
      PoTraceSystemTimerResolutionKernel(v6, dword_140EFF140, 1);
    }
    KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
    **(_DWORD **)a2 = v12;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)&ExpKernelResolutionLock, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)&ExpKernelResolutionLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = 15;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(0xFuLL);
  v13 = *(__int64 **)(a2 + 8);
  if ( v13 )
  {
    *(_DWORD *)(a2 + 24) = KeSetTimeAdjustment(*v13);
  }
  v14 = *(_BYTE **)(a2 + 16);
  if ( v14 )
  {
    LOBYTE(v14) = *v14;
    KeTimeSynchronization = (char)v14;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = v4;
    LOBYTE(v14) = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(v4);
  return (char)v14;
}
