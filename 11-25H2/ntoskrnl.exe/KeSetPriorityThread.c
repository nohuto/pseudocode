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
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  unsigned __int64 v15; // rcx
  KPRIORITY BasePriority; // eax
  int v17; // ecx
  int v18; // ebx
  char v19; // al
  int v20; // esi
  int v21; // [rsp+60h] [rbp+8h] BYREF
  __int64 v22; // [rsp+70h] [rbp+18h] BYREF

  if ( Thread->Process == (_KPROCESS *)&KiInitialProcess )
  {
    return 1;
  }
  v22 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v21 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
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
      SchedulerAssist = (signed __int32 *)v10->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v13 = *SchedulerAssist;
        do
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange(SchedulerAssist, v13 & 0xFFDFFFFF, v13);
        }
        while ( v14 != v13 );
        if ( (v13 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v10);
        }
      }
      _enable();
    }
    v15 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset(Thread);
    if ( (*((_DWORD *)&Thread->0 + 1) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 5u);
    }
    Thread->QuantumTarget = v15;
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
    v17 = Thread->BasePriority + (Thread->PriorityDecrement & 0xF);
    if ( v17 >= 16 )
    {
      v17 = 15;
    }
    if ( Priority > v17 )
    {
      Thread->DecayBoost = Priority - v17;
    }
  }
  v18 = KiComputeThreadPriority(Thread, 0, 0);
  v19 = KiSetPriorityThread(Thread, &v22, v18);
  v20 = 0;
  Thread->ThreadLock = 0LL;
  if ( v19 )
  {
    v20 = v18;
  }
  KiProcessDeferredReadyList(CurrentPrcb, &v22, CurrentIrql);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 && v20 )
  {
    EtwTracePriority((__int64)Thread, 0x530u, v8, v20, 0LL);
  }
  return v8;
}
