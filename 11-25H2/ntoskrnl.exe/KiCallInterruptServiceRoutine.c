/*
 * XREFs of KiCallInterruptServiceRoutine
 * Callers:
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiInvokeInterruptServiceRoutine
 *     KiScanInterruptObjectList
 * Callees:
 *     ?KiInterruptMessageDispatch@@YAEPEAU_KINTERRUPT@@PEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvTimerAcknowledgeInterrupt
 *     HalpScanForProfilingCorruption
 *     HalpTimerClockInterruptWork
 *     HalpTimerClockIpiRoutine
 *     HalpTimerGetInternalData
 *     HalpTimerWatchdogResetCountdown
 *     HalpTimerWatchdogTriggerSystemReset
 *     HalpVpptAcknowledgeInterrupt
 *     KeClockInterruptNotify
 *     KeDisableInterrupts
 *     KeFindFirstSetRightGroupAffinity
 *     KeInsertQueueDpc
 *     KeIsForceIdleEngaged
 *     KeYieldProcessorEx
 *     KiAcquireSpinLockInstrumented
 *     KiCheckAndRearmForceIdle
 *     KiIntRedirectQueueRequestOnProcessor
 *     KiProcessDeferredDpcWatchdogViolation
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     KxWaitForSpinLockAndAcquire
 *     PoTraceForceIdleReset
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiCallInterruptServiceRoutine(struct _KINTERRUPT *a1, char a2)
{
  unsigned int Vector; // eax
  _BYTE *RedirectObject; // r9
  struct _KPRCB *v6; // r14
  _QWORD *IsrDpcStats; // r12
  unsigned __int64 v8; // r13
  unsigned __int64 *ActualLock; // rcx
  char (__fastcall *ServiceRoutine)(__int64); // rax
  void *ServiceContext; // rdx
  _KTRAP_FRAME *TrapFrame; // r13
  ULONG_PTR v14; // rdi
  __int64 InternalData; // rax
  void (__fastcall *v16)(__int64); // rdx
  __int64 v17; // r15
  char *v18; // rdi
  char v19; // cl
  char v20; // r8
  char v21; // di
  unsigned __int64 *v22; // rcx
  unsigned __int64 v23; // rax
  unsigned int DpcWatchdogSequenceNumber; // edx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  struct _KPRCB *v27; // rax
  _QWORD *v28; // rdi
  unsigned int v29; // r8d
  unsigned int FirstSetRightGroupAffinity; // eax
  char v31; // al
  bool v32; // di
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  unsigned __int64 v37; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-40h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int8 PreviousIrql; // [rsp+70h] [rbp+8h]
  int v41; // [rsp+80h] [rbp+18h] BYREF
  LARGE_INTEGER v42; // [rsp+88h] [rbp+20h] BYREF

  Vector = a1->Vector;
  if ( Vector >= 0x30 && !KiForceIdleDisabled && Vector <= 0xCF )
  {
    if ( KiForceIdleState == 4 )
    {
      v42.QuadPart = 0LL;
      v32 = KeDisableInterrupts();
      v41 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v41);
        }
        while ( KiForceIdleLock );
      }
      if ( KeIsForceIdleEngaged() )
      {
        KiSetForceIdleState(3);
        KiForceIdleStartTime = 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec + RtlGetInterruptTimePrecise(&v42);
        if ( !KiForceIdleStopDpc.DpcData )
        {
          KiForceIdleStopDpc.Number = KiClockTimerOwner + 2048;
        }
        KeInsertQueueDpc(&KiForceIdleStopDpc, 0LL, 0LL);
        PoTraceForceIdleReset(1);
      }
      _InterlockedAnd64(&KiForceIdleLock, 0LL);
      if ( v32 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v35 = *SchedulerAssist;
          do
          {
            v36 = v35;
            v35 = _InterlockedCompareExchange(SchedulerAssist, v35 & 0xFFDFFFFF, v35);
          }
          while ( v36 != v35 );
          if ( (v35 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
    }
    else if ( (unsigned int)(KiForceIdleState - 1) <= 1 )
    {
      KiCheckAndRearmForceIdle();
    }
  }
  if ( !a1->SynchronizeIrql )
  {
    return (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)a1, a1->ServiceContext) != 0;
  }
  RedirectObject = a1->RedirectObject;
  if ( RedirectObject )
  {
    if ( RedirectObject[16] )
    {
      v29 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
      if ( ((v29 >> 6 == *((unsigned __int16 *)RedirectObject + 4)) & (unsigned int)(*(_QWORD *)RedirectObject >> (v29 & 0x3F))) == 0 )
      {
        FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((__int64)a1->RedirectObject);
        KiIntRedirectQueueRequestOnProcessor(FirstSetRightGroupAffinity, a1->Vector);
        return 2;
      }
    }
  }
  v6 = KeGetCurrentPrcb();
  IsrDpcStats = v6->IsrDpcStats;
  a1->IsrDpcStats.IsrActive = 1;
  v6->IsrDpcStats = &a1->IsrDpcStats;
  v37 = __rdtsc();
  v8 = v37;
  a1->IsrDpcStats.IsrTimeStart = v37;
  if ( a2 )
  {
    ActualLock = a1->ActualLock;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)ActualLock, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)ActualLock);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)ActualLock);
    }
  }
  ServiceRoutine = (char (__fastcall *)(__int64))a1->ServiceRoutine;
  ServiceContext = a1->ServiceContext;
  if ( ServiceRoutine == HalpTimerClockInterrupt )
  {
    TrapFrame = a1->TrapFrame;
    v14 = HalpClockTimer;
    PreviousIrql = TrapFrame->PreviousIrql;
    InternalData = HalpTimerGetInternalData(HalpClockTimer);
    v16 = *(void (__fastcall **)(__int64))(v14 + 120);
    if ( (char *)v16 == (char *)HalpHvTimerAcknowledgeInterrupt )
    {
      HalpHvTimerAcknowledgeInterrupt(InternalData);
    }
    else if ( v16 == HalpVpptAcknowledgeInterrupt )
    {
      HalpVpptAcknowledgeInterrupt(InternalData);
    }
    else
    {
      guard_dispatch_icall_no_overrides(InternalData);
    }
    v17 = (unsigned int)_InterlockedExchangeAdd(&HalpClockTickLogIndex, 1u);
    v18 = (char *)&HalpClockTickLog + 24 * (((unsigned __int8)v17 + 1) & 0xF);
    *(_QWORD *)v18 = RtlGetInterruptTimePrecise(&PerformanceCounter);
    *((_DWORD *)v18 + 2) = KeGetPcr()->Prcb.Number;
    *((_DWORD *)v18 + 3) = KiClockTimerOwner;
    v18[16] = 0;
    v19 = KeGetCurrentPrcb()->PendingTickFlags & 1;
    v18[16] = v19;
    v20 = v19 | KeGetCurrentPrcb()->PendingTickFlags & 2;
    v18[16] = v20;
    if ( KeGetCurrentPrcb()->ClockOwner )
    {
      v18[16] = v20 | 4;
    }
    if ( (KeGetCurrentPrcb()->PendingTickFlags & 1) != 0 )
    {
      KeClockInterruptNotify((__int64)TrapFrame, PreviousIrql, 0);
      if ( KeGetCurrentPrcb()->ClockOwner )
      {
        if ( *(_DWORD *)(HalpClockTimer + 60) - SharedUserData.InterruptTime.LowPart > 0x47868C00 )
        {
          BYTE1(HalpClockWorkUnion) = 1;
          *(_DWORD *)(HalpClockTimer + 60) = SharedUserData.InterruptTime.LowPart + 1200000000;
        }
        if ( HalpClockWorkUnion )
        {
          HalpTimerClockInterruptWork();
        }
        v27 = KeGetCurrentPrcb();
        if ( HalpWatchdogTimer && v27->ClockOwner )
        {
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset > (unsigned __int64)HalpTimerWatchdogResetCount )
          {
            if ( (void (*)())off_140E00B20[0] == HalpTimerWatchdogResetCountdown )
            {
              HalpTimerWatchdogResetCountdown();
            }
            else
            {
              guard_dispatch_icall_no_overrides((__int64)HalpTimerWatchdogResetCountdown);
            }
          }
          if ( HalpTimerWatchdogResetCount == -1 )
          {
            HalpTimerWatchdogTriggerSystemReset(0);
          }
        }
        if ( SLODWORD(KeGetCurrentPrcb()->HalReserved[3]) > 0 && (KeGetCurrentPrcb()->HalReserved[3] & 1) == 0 )
        {
          LODWORD(v17) = KeGetPcr()->Prcb.Number;
          v28 = (_QWORD *)(HalpCounterSetInfo + 24 * v17);
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v28[2] >= 0x4C4B40uLL )
          {
            if ( (_QWORD *)*v28 != v28 )
            {
              guard_dispatch_icall_no_overrides(0LL, 0LL);
            }
            HalpScanForProfilingCorruption(v17);
            v28[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
      }
    }
    v8 = v37;
    v21 = 1;
    goto LABEL_24;
  }
  if ( (char *)ServiceRoutine == (char *)KiInterruptMessageDispatch )
  {
    v31 = KiInterruptMessageDispatch(a1, ServiceContext);
  }
  else
  {
    if ( ServiceRoutine == HalpTimerClockIpiRoutine )
    {
      v21 = HalpTimerClockIpiRoutine((__int64)a1);
      goto LABEL_24;
    }
    v31 = guard_dispatch_icall_no_overrides((__int64)a1, ServiceContext);
  }
  v21 = v31;
LABEL_24:
  if ( a2 )
  {
    v22 = a1->ActualLock;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v22, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)v22, retaddr);
    }
  }
  v23 = __rdtsc();
  DpcWatchdogSequenceNumber = v6->DpcWatchdogSequenceNumber;
  v25 = v23 - a1->IsrDpcStats.IsrTimeStart;
  if ( DpcWatchdogSequenceNumber != a1->IsrDpcStats.DpcWatchdog.SequenceNumber )
  {
    a1->IsrDpcStats.DpcWatchdog.SequenceNumber = DpcWatchdogSequenceNumber;
    a1->IsrDpcStats.DpcWatchdog.IsrTime = 0LL;
    a1->IsrDpcStats.DpcWatchdog.IsrCount = 0LL;
    a1->IsrDpcStats.DpcWatchdog.DpcTime = 0LL;
    a1->IsrDpcStats.DpcWatchdog.DpcCount = 0LL;
  }
  a1->IsrDpcStats.IsrTime += v25;
  a1->IsrDpcStats.DpcWatchdog.IsrTime += v25;
  ++a1->IsrDpcStats.IsrCount;
  ++a1->IsrDpcStats.DpcWatchdog.IsrCount;
  if ( IsrDpcStats != (_QWORD *)1 )
  {
    v26 = v23 - v8;
    if ( *((_BYTE *)IsrDpcStats + 48) )
    {
      IsrDpcStats[1] += v26;
    }
    else
    {
      IsrDpcStats[4] += v26;
    }
  }
  v6->IsrDpcStats = IsrDpcStats;
  a1->IsrDpcStats.IsrActive = 0;
  if ( v6 == (struct _KPRCB *)KiDeferredDpcWatchdogActivePrcb && v6->NestingLevel == 2 )
  {
    if ( v6->DpcRoutineActive )
    {
      KiProcessDeferredDpcWatchdogViolation((__int64)a1->TrapFrame);
    }
  }
  return v21 != 0;
}
