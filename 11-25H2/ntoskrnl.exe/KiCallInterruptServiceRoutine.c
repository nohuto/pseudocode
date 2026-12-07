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

char __fastcall KiCallInterruptServiceRoutine(struct _KINTERRUPT *a1, char a2, __int64 SchedulerAssist)
{
  unsigned int Vector; // eax
  _BYTE *RedirectObject; // r9
  struct _KPRCB *v7; // r14
  _QWORD *IsrDpcStats; // r12
  unsigned __int64 v9; // r13
  unsigned __int64 *ActualLock; // rcx
  char (__fastcall *ServiceRoutine)(__int64); // rax
  void *ServiceContext; // rdx
  _KTRAP_FRAME *TrapFrame; // r13
  ULONG_PTR v15; // rdi
  __int64 InternalData; // rax
  void (__fastcall *v17)(__int64); // rdx
  __int64 v18; // r15
  char *v19; // rdi
  __int64 v20; // r9
  char v21; // cl
  char v22; // r8
  char v23; // di
  unsigned __int64 *v24; // rcx
  unsigned __int64 v25; // rax
  unsigned int DpcWatchdogSequenceNumber; // edx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  struct _KPRCB *v29; // rax
  _QWORD *v30; // rdi
  unsigned int v31; // r8d
  char v32; // cl
  unsigned int FirstSetRightGroupAffinity; // eax
  char v34; // al
  bool v35; // di
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  unsigned __int64 v39; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-40h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int8 PreviousIrql; // [rsp+70h] [rbp+8h]
  int v43; // [rsp+80h] [rbp+18h] BYREF
  LARGE_INTEGER v44; // [rsp+88h] [rbp+20h] BYREF

  Vector = a1->Vector;
  if ( Vector >= 0x30 && !KiForceIdleDisabled && Vector <= 0xCF )
  {
    if ( KiForceIdleState == 4 )
    {
      v44.QuadPart = 0LL;
      v35 = KeDisableInterrupts();
      v43 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v43);
        }
        while ( KiForceIdleLock );
      }
      if ( KeIsForceIdleEngaged() )
      {
        KiSetForceIdleState(3);
        KiForceIdleStartTime = 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec + RtlGetInterruptTimePrecise(&v44);
        if ( !KiForceIdleStopDpc.DpcData )
        {
          KiForceIdleStopDpc.Number = KiClockTimerOwner + 2048;
        }
        KeInsertQueueDpc(&KiForceIdleStopDpc, 0LL, 0LL);
        PoTraceForceIdleReset(1);
      }
      _InterlockedAnd64(&KiForceIdleLock, 0LL);
      if ( v35 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw((const void *)SchedulerAssist);
          v37 = *(_DWORD *)SchedulerAssist;
          do
          {
            v38 = v37;
            v37 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v37 & 0xFFDFFFFF, v37);
          }
          while ( v38 != v37 );
          if ( (v37 & 0x200000) != 0 )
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
      v31 = *((_DWORD *)KiGlobalState + KeGetPcr()->Prcb.Number);
      v32 = v31 & 0x3F;
      SchedulerAssist = v31 >> 6;
      if ( (((_DWORD)SchedulerAssist == *((unsigned __int16 *)RedirectObject + 4)) & (unsigned int)(*(_QWORD *)RedirectObject >> v32)) == 0 )
      {
        FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((__int64)a1->RedirectObject);
        KiIntRedirectQueueRequestOnProcessor(FirstSetRightGroupAffinity, a1->Vector);
        return 2;
      }
    }
  }
  v7 = KeGetCurrentPrcb();
  IsrDpcStats = v7->IsrDpcStats;
  a1->IsrDpcStats.IsrActive = 1;
  v7->IsrDpcStats = &a1->IsrDpcStats;
  v39 = __rdtsc();
  v9 = v39;
  a1->IsrDpcStats.IsrTimeStart = v39;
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
    v15 = HalpClockTimer;
    PreviousIrql = TrapFrame->PreviousIrql;
    InternalData = HalpTimerGetInternalData(HalpClockTimer);
    v17 = *(void (__fastcall **)(__int64))(v15 + 120);
    if ( (char *)v17 == (char *)HalpHvTimerAcknowledgeInterrupt )
    {
      HalpHvTimerAcknowledgeInterrupt(InternalData);
    }
    else if ( v17 == HalpVpptAcknowledgeInterrupt )
    {
      HalpVpptAcknowledgeInterrupt(InternalData);
    }
    else
    {
      guard_dispatch_icall_no_overrides(InternalData);
    }
    v18 = (unsigned int)_InterlockedExchangeAdd(&HalpClockTickLogIndex, 1u);
    v19 = (char *)&HalpClockTickLog + 24 * (((unsigned __int8)v18 + 1) & 0xF);
    *(_QWORD *)v19 = RtlGetInterruptTimePrecise(&PerformanceCounter);
    *((_DWORD *)v19 + 2) = KeGetPcr()->Prcb.Number;
    *((_DWORD *)v19 + 3) = KiClockTimerOwner;
    v19[16] = 0;
    v21 = KeGetCurrentPrcb()->PendingTickFlags & 1;
    v19[16] = v21;
    v22 = v21 | KeGetCurrentPrcb()->PendingTickFlags & 2;
    v19[16] = v22;
    if ( KeGetCurrentPrcb()->ClockOwner )
    {
      v19[16] = v22 | 4;
    }
    if ( (KeGetCurrentPrcb()->PendingTickFlags & 1) != 0 )
    {
      KeClockInterruptNotify((__int64)TrapFrame, PreviousIrql, 0, v20);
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
        v29 = KeGetCurrentPrcb();
        if ( HalpWatchdogTimer && v29->ClockOwner )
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
          LODWORD(v18) = KeGetPcr()->Prcb.Number;
          v30 = (_QWORD *)(HalpCounterSetInfo + 24 * v18);
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v30[2] >= 0x4C4B40uLL )
          {
            if ( (_QWORD *)*v30 != v30 )
            {
              guard_dispatch_icall_no_overrides(0LL, 0LL);
            }
            HalpScanForProfilingCorruption(v18);
            v30[2] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
      }
    }
    v9 = v39;
    v23 = 1;
    goto LABEL_24;
  }
  if ( (char *)ServiceRoutine == (char *)KiInterruptMessageDispatch )
  {
    v34 = KiInterruptMessageDispatch(a1, ServiceContext);
  }
  else
  {
    if ( (char *)ServiceRoutine == (char *)HalpTimerClockIpiRoutine )
    {
      v23 = HalpTimerClockIpiRoutine((__int64)a1, (__int64)ServiceContext, SchedulerAssist, (__int64)RedirectObject);
      goto LABEL_24;
    }
    v34 = guard_dispatch_icall_no_overrides((__int64)a1, ServiceContext);
  }
  v23 = v34;
LABEL_24:
  if ( a2 )
  {
    v24 = a1->ActualLock;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v24, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)v24, retaddr);
    }
  }
  v25 = __rdtsc();
  DpcWatchdogSequenceNumber = v7->DpcWatchdogSequenceNumber;
  v27 = v25 - a1->IsrDpcStats.IsrTimeStart;
  if ( DpcWatchdogSequenceNumber != a1->IsrDpcStats.DpcWatchdog.SequenceNumber )
  {
    a1->IsrDpcStats.DpcWatchdog.SequenceNumber = DpcWatchdogSequenceNumber;
    a1->IsrDpcStats.DpcWatchdog.IsrTime = 0LL;
    a1->IsrDpcStats.DpcWatchdog.IsrCount = 0LL;
    a1->IsrDpcStats.DpcWatchdog.DpcTime = 0LL;
    a1->IsrDpcStats.DpcWatchdog.DpcCount = 0LL;
  }
  a1->IsrDpcStats.IsrTime += v27;
  a1->IsrDpcStats.DpcWatchdog.IsrTime += v27;
  ++a1->IsrDpcStats.IsrCount;
  ++a1->IsrDpcStats.DpcWatchdog.IsrCount;
  if ( IsrDpcStats != (_QWORD *)1 )
  {
    v28 = v25 - v9;
    if ( *((_BYTE *)IsrDpcStats + 48) )
    {
      IsrDpcStats[1] += v28;
    }
    else
    {
      IsrDpcStats[4] += v28;
    }
  }
  v7->IsrDpcStats = IsrDpcStats;
  a1->IsrDpcStats.IsrActive = 0;
  if ( v7 == (struct _KPRCB *)KiDeferredDpcWatchdogActivePrcb && v7->NestingLevel == 2 )
  {
    if ( v7->DpcRoutineActive )
    {
      KiProcessDeferredDpcWatchdogViolation((__int64)a1->TrapFrame);
    }
  }
  return v23 != 0;
}
