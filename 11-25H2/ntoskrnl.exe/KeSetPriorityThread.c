/*
 * XREFs of KeSetPriorityThread
 * Callers:
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     ExRegisterBootDevice
 *     FsRtlWorkerThread
 *     KeBalanceSetManager
 *     KeGenericProcessorCallback
 *     KeSetThreadSchedulerAssist
 *     KeSwapProcessOrStack
 *     KiExecuteDpc
 *     MiDereferenceSegmentThread
 *     MiMappedPageWriter
 *     MiPartitionWorkingSetManager
 *     MiRebuildLargePagesThread
 *     MiSetIdealProcessorThread
 *     NtSetInformationThread
 *     PfTSetTraceWorkerPriority
 *     Phase1InitializationDiscard
 *     ViPendingQueuePassiveLevelCompletion
 * Callees:
 *     EtwTracePriority
 *     KeYieldProcessorEx
 *     KiAdjustRealtimePriorityFloor
 *     KiComputeThreadPriority
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

KPRIORITY __stdcall KeSetPriorityThread(PKTHREAD Thread, KPRIORITY Priority)
{
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // r14
  _KTHREAD *CurrentThread; // rsi
  int v8; // ebp
  unsigned __int64 updated; // rax
  struct _KPRCB *v10; // rcx
  volatile unsigned __int64 CycleTime; // rsi
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v13; // eax
  __int64 v14; // rdx
  unsigned __int32 v15; // ett
  unsigned __int64 v16; // rcx
  KPRIORITY BasePriority; // eax
  int v18; // ecx
  int v19; // ebx
  char v20; // al
  int v21; // esi
  __int64 v22; // r8
  int v23; // [rsp+60h] [rbp+8h] BYREF
  __int64 v24; // [rsp+70h] [rbp+18h] BYREF

  if ( Thread->Process == (_KPROCESS *)&KiInitialProcess )
  {
    return 1;
  }
  v24 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v23 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v23);
    }
    while ( Thread->ThreadLock );
  }
  v8 = Thread->Priority;
  if ( Priority != v8 )
  {
    if ( Thread != CurrentThread || CurrentPrcb->NestingLevel )
    {
      CycleTime = Thread->CycleTime;
    }
    else
    {
      _disable();
      updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)Thread, 0LL);
      v10 = KeGetCurrentPrcb();
      CycleTime = updated;
      SchedulerAssist = (unsigned __int32 *)v10->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v13 = *SchedulerAssist;
        do
        {
          v14 = v13;
          LODWORD(v14) = v13 & 0xFFDFFFFF;
          v15 = v13;
          v13 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v13 & 0xFFDFFFFF, v13);
        }
        while ( v15 != v13 );
        if ( (v13 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v10, v14, SchedulerAssist);
        }
      }
      _enable();
    }
    v16 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)Thread);
    if ( (*((_DWORD *)&Thread->0 + 1) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 5u);
    }
    Thread->QuantumTarget = v16;
  }
  BasePriority = Thread->BasePriority;
  Thread->DecayBoost = 0;
  if ( Priority < BasePriority )
  {
    Priority = BasePriority;
  }
  Thread->PriorityDecrement &= 0xF00Fu;
  KiAdjustRealtimePriorityFloor((ULONG_PTR)Thread, Priority);
  if ( Priority < 16 )
  {
    v18 = Thread->BasePriority + (Thread->PriorityDecrement & 0xF);
    if ( v18 >= 16 )
    {
      v18 = 15;
    }
    if ( Priority > v18 )
    {
      Thread->DecayBoost = Priority - v18;
    }
  }
  v19 = KiComputeThreadPriority((__int64)Thread, 0, 0);
  v20 = KiSetPriorityThread((__int64)Thread, &v24, v19);
  v21 = 0;
  Thread->ThreadLock = 0LL;
  LOBYTE(v22) = CurrentIrql;
  if ( v20 )
  {
    v21 = v19;
  }
  KiProcessDeferredReadyList(CurrentPrcb, &v24, v22);
  if ( (WORD2(PerfGlobalGroupMask) & 0x2000) != 0 && v21 )
  {
    EtwTracePriority((__int64)Thread, 0x530u, v8, v21, 0LL);
  }
  return v8;
}
