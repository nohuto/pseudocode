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
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KiAdjustRealtimePriorityFloor
 *     KiCheckVpBackingLongSpinWaitHypercall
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
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v6; // esi
  _KTHREAD *CurrentThread; // r15
  int v8; // ebp
  unsigned __int64 updated; // rax
  struct _KPRCB *v10; // rcx
  volatile unsigned __int64 CycleTime; // rsi
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int64 v13; // rcx
  KPRIORITY BasePriority; // eax
  int v15; // ebx
  char v16; // al
  int v17; // esi
  bool v19; // zf
  int v20; // eax
  KPRIORITY v21; // esi
  char v22; // bl
  unsigned __int32 v23; // eax
  __int64 v24; // rdx
  unsigned __int32 v25; // ett
  __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  if ( Thread->Process == (_KPROCESS *)&KiInitialProcess )
  {
    return 1;
  }
  v26 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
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
        v23 = *SchedulerAssist;
        do
        {
          v24 = v23;
          LODWORD(v24) = v23 & 0xFFDFFFFF;
          v25 = v23;
          v23 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v23 & 0xFFDFFFFF, v23);
        }
        while ( v25 != v23 );
        if ( (v23 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v10, v24, SchedulerAssist);
        }
      }
      _enable();
    }
    v13 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)Thread);
    if ( (*((_DWORD *)&Thread->0 + 1) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 5u);
    }
    Thread->QuantumTarget = v13;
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
    v19 = (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() == 0;
    v20 = Thread->BasePriority;
    if ( v19 )
    {
      v22 = Priority - v20;
      Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    }
    else
    {
      v21 = v20 + (Thread->PriorityDecrement & 0xF);
      if ( v21 >= 16 )
      {
        v21 = 15;
      }
      if ( Priority <= v21 )
      {
        goto LABEL_21;
      }
      Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v22 = Priority - v21;
    }
    Thread->DecayBoost = v22;
  }
LABEL_21:
  v15 = KiComputeThreadPriority(Thread, 0, 0);
  v16 = KiSetPriorityThread((__int64)Thread, &v26, v15);
  v17 = 0;
  Thread->ThreadLock = 0LL;
  if ( v16 )
  {
    v17 = v15;
  }
  KiProcessDeferredReadyList(CurrentPrcb);
  if ( (WORD2(PerfGlobalGroupMask) & 0x2000) != 0 && v17 )
  {
    EtwTracePriority((__int64)Thread, 0x530u, v8, v17, 0LL);
  }
  return v8;
}
