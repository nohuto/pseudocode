/*
 * XREFs of KeSetBasePriorityThread
 * Callers:
 *     EtwpCovSampCaptureContextStart
 *     NtSetInformationThread
 *     PfTLoggingWorker
 * Callees:
 *     EtwTracePriority
 *     KeYieldProcessorEx
 *     KiAdjustRealtimePriorityFloor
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
  _KPROCESS *Process; // r14
  char v6; // si
  __int64 CurrentIrql; // rax
  struct _KPRCB *CurrentPrcb; // r13
  _KTHREAD *CurrentThread; // r12
  LONG v10; // r15d
  LONG v11; // eax
  char v12; // al
  int v13; // ecx
  int v14; // edi
  int v15; // eax
  int v16; // ecx
  int v17; // esi
  unsigned __int64 updated; // rax
  struct _KPRCB *v19; // rcx
  volatile unsigned __int64 CycleTime; // rdi
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  unsigned __int64 v24; // rcx
  int v25; // r8d
  _DISPATCHER_HEADER *volatile Queue; // rcx
  int BasePriority; // [rsp+30h] [rbp-20h]
  __int64 v28; // [rsp+38h] [rbp-18h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  int v30; // [rsp+90h] [rbp+40h] BYREF
  int v31; // [rsp+A0h] [rbp+50h] BYREF
  int v32; // [rsp+A8h] [rbp+58h] BYREF

  v31 = 0;
  Process = Thread->Process;
  if ( Process == (_KPROCESS *)&KiInitialProcess )
  {
    return 0;
  }
  v6 = 0;
  v28 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v29 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v32 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v32);
    }
    while ( Thread->ThreadLock );
  }
  v10 = Thread->BasePriority - Process->BasePriority;
  BasePriority = Thread->BasePriority;
  if ( Thread->Saturation )
  {
    v10 = 16 * Thread->Saturation;
  }
  Thread->Saturation = 0;
  v11 = -Increment;
  if ( Increment > 0 )
  {
    v11 = Increment;
  }
  if ( v11 >= 16 )
  {
    v12 = 1;
    if ( Increment <= 0 )
    {
      v12 = -1;
    }
    Thread->Saturation = v12;
  }
  v13 = Process->BasePriority;
  v14 = v13 + Increment;
  v30 = v14;
  if ( (char)v13 < 16 )
  {
    if ( v14 < 16 )
    {
      v15 = v14;
      if ( v14 <= 0 )
      {
        v14 = 1;
        v30 = 1;
        v15 = 1;
      }
    }
    else
    {
      v14 = 15;
      v30 = 15;
      v15 = 15;
    }
    v16 = v15 + (Thread->PriorityDecrement & 0xF);
    if ( v16 >= 16 )
    {
      v16 = 15;
    }
    v17 = v16 + Thread->DecayBoost;
    v31 = v17;
    if ( v17 >= 16 )
    {
      LOBYTE(v17) = 15;
      v31 = 15;
    }
    v6 = v17 - v16;
  }
  else if ( v14 >= 16 )
  {
    if ( v14 > 31 )
    {
      v14 = 31;
    }
    v30 = v14;
  }
  else
  {
    v14 = 16;
    v30 = 16;
  }
  KiSetBasePriorityAndClearDecrement((__int64)Thread, &v30);
  KiAdjustRealtimePriorityFloor((ULONG_PTR)Thread, v14);
  Thread->DecayBoost = v6;
  v31 = KiComputeThreadPriority((__int64)Thread, 0, 0);
  if ( v31 != Thread->Priority )
  {
    if ( Thread != CurrentThread || CurrentPrcb->NestingLevel )
    {
      CycleTime = Thread->CycleTime;
    }
    else
    {
      _disable();
      updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)Thread, 0LL);
      v19 = KeGetCurrentPrcb();
      CycleTime = updated;
      SchedulerAssist = (signed __int32 *)v19->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v22 = *SchedulerAssist;
        do
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange(SchedulerAssist, v22 & 0xFFDFFFFF, v22);
        }
        while ( v23 != v22 );
        if ( (v22 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v19);
        }
      }
      _enable();
    }
    v24 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)Thread);
    if ( (*((_DWORD *)&Thread->0 + 1) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 5u);
    }
    v25 = v31;
    Thread->QuantumTarget = v24;
    KiSetPriorityThread((__int64)Thread, &v28, v25);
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
  KiProcessDeferredReadyList(CurrentPrcb, &v28, v29);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 )
  {
    EtwTracePriority((__int64)Thread, 0x531u, BasePriority, v30, &v31);
  }
  return v10;
}
