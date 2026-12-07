/*
 * XREFs of KeSetBasePriorityThread
 * Callers:
 *     EtwpCovSampCaptureContextStart
 *     NtSetInformationThread
 *     PfTLoggingWorker
 * Callees:
 *     EtwTracePriority
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiAdjustRealtimePriorityFloor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

LONG __stdcall KeSetBasePriorityThread(PKTHREAD Thread, LONG Increment)
{
  _KPROCESS *Process; // r15
  char v5; // si
  __int64 CurrentIrql; // rax
  unsigned int v7; // edi
  struct _KPRCB *v8; // r13
  LONG v9; // r12d
  int Saturation; // eax
  LONG v11; // eax
  int v12; // edi
  int v13; // esi
  int v14; // eax
  int Priority; // ecx
  unsigned __int64 updated; // rax
  struct _KPRCB *v17; // rcx
  volatile unsigned __int64 CycleTime; // rdi
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v20; // rcx
  int v21; // r8d
  _DISPATCHER_HEADER *volatile Queue; // rcx
  int v24; // edx
  int v25; // ecx
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  char v28; // al
  struct _SINGLE_LIST_ENTRY v29; // [rsp+30h] [rbp-20h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+38h] [rbp-18h]
  _KTHREAD *CurrentThread; // [rsp+40h] [rbp-10h]
  __int64 v32; // [rsp+48h] [rbp-8h]
  int v33; // [rsp+90h] [rbp+40h] BYREF
  int v34; // [rsp+A0h] [rbp+50h] BYREF
  int BasePriority; // [rsp+A8h] [rbp+58h]

  v33 = 0;
  Process = Thread->Process;
  if ( Process == (_KPROCESS *)&KiInitialProcess )
  {
    return 0;
  }
  v5 = 0;
  v29.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v32 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v7 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( Thread->ThreadLock );
  }
  v8 = CurrentPrcb;
  v9 = Thread->BasePriority - Process->BasePriority;
  Saturation = Thread->Saturation;
  BasePriority = Thread->BasePriority;
  if ( (_BYTE)Saturation )
  {
    v9 = 16 * Saturation;
  }
  Thread->Saturation = 0;
  v11 = -Increment;
  if ( Increment > 0 )
  {
    v11 = Increment;
  }
  if ( v11 >= 16 )
  {
    v28 = 1;
    if ( Increment <= 0 )
    {
      v28 = -1;
    }
    Thread->Saturation = v28;
  }
  v12 = Increment + Process->BasePriority;
  if ( Process->BasePriority >= 16 )
  {
    if ( v12 >= 16 )
    {
      if ( v12 > 31 )
      {
        v12 = 31;
      }
      v34 = v12;
    }
    else
    {
      v12 = 16;
      v34 = 16;
    }
  }
  else
  {
    if ( v12 >= 16 )
    {
      v12 = 15;
      v34 = 15;
    }
    else
    {
      if ( v12 <= 0 )
      {
        v12 = 1;
      }
      v34 = v12;
    }
    if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
    {
      v24 = v12 + (Thread->PriorityDecrement & 0xF);
      if ( v24 >= 16 )
      {
        v24 = 15;
      }
      v25 = v24 + Thread->DecayBoost;
      v33 = v25;
      if ( v25 >= 16 )
      {
        LOBYTE(v25) = 15;
        v33 = 15;
      }
      v5 = v25 - v24;
    }
    else
    {
      v13 = v12 + Thread->DecayBoost;
      v33 = v13;
      if ( v13 >= 16 )
      {
        LOBYTE(v13) = 15;
        v33 = 15;
      }
      v5 = v13 - v12;
    }
  }
  KiSetBasePriorityAndClearDecrement((__int64)Thread, &v34);
  KiAdjustRealtimePriorityFloor((ULONG_PTR)Thread, v12);
  Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
  Thread->DecayBoost = v5;
  v14 = KiComputeThreadPriority(Thread, 0, 0);
  Priority = Thread->Priority;
  v33 = v14;
  if ( v14 != Priority )
  {
    if ( Thread != CurrentThread || v8->NestingLevel )
    {
      CycleTime = Thread->CycleTime;
    }
    else
    {
      _disable();
      updated = KiUpdateTotalCyclesCurrentThread(v8, (__int64)Thread, 0LL);
      v17 = KeGetCurrentPrcb();
      CycleTime = updated;
      SchedulerAssist = (signed __int32 *)v17->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v26 = *SchedulerAssist;
        do
        {
          v27 = v26;
          v26 = _InterlockedCompareExchange(SchedulerAssist, v26 & 0xFFDFFFFF, v26);
        }
        while ( v27 != v26 );
        if ( (v26 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v17);
        }
      }
      _enable();
    }
    v20 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)Thread);
    if ( (*((_DWORD *)&Thread->0 + 1) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 5u);
    }
    v21 = v33;
    Thread->QuantumTarget = v20;
    KiSetPriorityThread((__int64)Thread, (__int64 *)&v29, v21);
  }
  Queue = Thread->Queue;
  if ( Queue && (Queue->Type & 0x7F) == 0x15 )
  {
    KiPriQueueThreadPriorityChanged(&Queue->Lock, (__int64)Thread);
  }
  else
  {
    Thread->ThreadLock = 0LL;
  }
  KiProcessDeferredReadyList(v8, &v29, v32);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 )
  {
    EtwTracePriority((__int64)Thread, 0x531u, BasePriority, v34, &v33);
  }
  return v9;
}
