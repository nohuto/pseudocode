/*
 * XREFs of KeYieldExecution
 * Callers:
 *     KeDelayExecutionThread
 *     NtYieldExecution
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     HvlNotifyLongSpinWait
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitRescheduleContext
 *     KiComputeNewPriority
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueryQuantumReset
 *     KiQueueReadyThread
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiSwapContext
 *     KiUpdatePriorityMatrixForRunningTransition
 *     KiUpdateThreadPriority
 *     KiUpdateTotalCyclesCurrentThread
 *     KiUpdateVPBackingThreadPriority
 *     KiVpBackingThreadYieldExecution
 *     KzReleaseAdditionalPrcbLocks
 *     memset_0
 */

__int64 __fastcall KeYieldExecution(int a1, __int64 a2)
{
  char v2; // r15
  unsigned int v3; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // r10
  __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  _KTHREAD *NextThread; // rbx
  unsigned __int64 updated; // rax
  struct _KPRCB *v15; // rcx
  unsigned __int64 CycleTime; // r14
  signed __int32 *SchedulerAssist; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  char v20; // r14
  __int64 v21; // r8
  __int64 v22; // rdx
  unsigned int v23; // r8d
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  char v25; // bl
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v27; // r9
  unsigned __int8 AllCompareThreadStateFlags; // r8
  unsigned __int8 v29; // cl
  char v30; // al
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v32; // r15
  unsigned int v33; // ebx
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  unsigned int j; // r15d
  unsigned int i; // edx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v38; // r8
  char v39; // al
  char v40; // al
  unsigned __int64 v41; // [rsp+78h] [rbp+48h] BYREF
  struct _SINGLE_LIST_ENTRY v42; // [rsp+80h] [rbp+50h] BYREF
  struct _SINGLE_LIST_ENTRY v43; // [rsp+88h] [rbp+58h] BYREF

  v2 = a1;
  v42.Next = 0LL;
  v41 = 0LL;
  if ( (a1 & 0xFFFFFFFC) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->ReadySummary && !CurrentPrcb->SharedReadyQueue->ReadySummary )
  {
    return 1073741860;
  }
  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v8 = KeGetCurrentPrcb();
  if ( (v8->ReadySummary || v8->SharedReadyQueue->ReadySummary)
    && ((v2 & 2) == 0
     || (*((_DWORD *)&CurrentThread->0 + 1) & 0x400000) == 0
     || KiVpBackingThreadYieldExecution(CurrentThread)) )
  {
    KiAbProcessPreContextSwitch(CurrentThread, 0);
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    KiAcquirePrcbLocksForIsolationUnit(v8, 1, &v41);
    if ( !v8->NextThread )
    {
      StaticRescheduleContext = v8->StaticRescheduleContext;
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext(StaticRescheduleContext, &v41, (__int64)CurrentThread);
      if ( (v2 & 1) == 0 || (v25 = 0, CurrentThread->Priority >= 16) )
      {
        v25 = 1;
      }
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v8);
      v27 = RescheduleContextEntryForPrcb;
      AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
      if ( v25 )
      {
        v29 = AllCompareThreadStateFlags | 0x10;
      }
      else
      {
        v29 = AllCompareThreadStateFlags | 8;
      }
      RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = v29;
      RescheduleContextEntryForPrcb->___u5[0] |= 2u;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
        {
          v38 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i);
          if ( v38 != v27 )
          {
            v39 = v38->AllCompareThreadStateFlags;
            if ( v25 )
            {
              v40 = v39 | 0x10;
            }
            else
            {
              v40 = v39 | 8;
            }
            v38->AllCompareThreadStateFlags = v40;
            v38->___u5[0] |= 2u;
          }
        }
      }
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v42);
      v30 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, v8, 0, &v42);
      Next = v42.Next;
      v32 = v30;
      if ( v30 || v42.Next )
      {
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v41);
        CurrentThread->ThreadLock = 0LL;
        if ( v32 )
        {
          for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
          {
            KiCompleteRescheduleContextEntry(
              (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j),
              v8,
              0LL,
              0LL);
          }
          KiFlushSoftwareInterruptBatch(&v8->DeferredDispatchInterrupts);
        }
        if ( Next )
        {
          KiReadyDeferredReadyList(v8, &v42);
        }
        v33 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v33 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v33);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        KiAcquirePrcbLocksForIsolationUnit(v8, 0, &v41);
      }
    }
    v10 = 0LL;
    v11 = 0LL;
    v12 = v41 & 0xFFFFFFFFFFFFFFFEuLL;
    v43.Next = (struct _SINGLE_LIST_ENTRY *)(v41 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (v41 & 1) != 0 )
    {
      if ( (v41 & 1) == 1 )
      {
        v10 = *(_QWORD *)(v12 + 36440) + 8LL;
        v11 = **(unsigned __int8 **)(v12 + 36440);
      }
      KzReleaseAdditionalPrcbLocks(v10, v11, &v43, 1);
      v41 = v12;
    }
    NextThread = v8->NextThread;
    if ( NextThread )
    {
      if ( v8->NestingLevel )
      {
        CycleTime = CurrentThread->CycleTime;
      }
      else
      {
        _disable();
        updated = KiUpdateTotalCyclesCurrentThread(v8, (__int64)CurrentThread, 0LL);
        v15 = KeGetCurrentPrcb();
        CycleTime = updated;
        SchedulerAssist = (signed __int32 *)v15->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v34 = *SchedulerAssist;
          do
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange(SchedulerAssist, v34 & 0xFFDFFFFF, v34);
          }
          while ( v35 != v34 );
          if ( (v34 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v15);
          }
        }
        _enable();
      }
      v19 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset(CurrentThread);
      if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 5u);
      }
      CurrentThread->QuantumTarget = v19;
      v20 = KiComputeNewPriority(CurrentThread, v18, 1);
      if ( !KiUpdateVPBackingThreadPriority((ULONG_PTR)CurrentThread, 0LL, v21, 0) )
      {
        KiUpdateThreadPriority(0LL, v22, CurrentThread, v20, 0);
      }
      CurrentThread->ThreadLock = 0LL;
      v8->NextThread = 0LL;
      KiCaptureTotalCyclesCurrentThread(v8, (__int64)CurrentThread);
      KiUpdatePriorityMatrixForRunningTransition(v8, NextThread);
      CurrentThread->WaitReason = 33;
      CurrentThread->WaitIrql = CurrentIrql;
      KiQueueReadyThread(v8, (__int64 *)&v41, (__int64)CurrentThread);
      LOBYTE(v23) = 1;
      KiSwapContext((__int64)CurrentThread, (__int64)NextThread, v23);
      KiAbProcessPostContextSwitch((__int64)CurrentThread);
      v3 = 0;
      goto LABEL_31;
    }
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v41);
    CurrentThread->ThreadLock = 0LL;
    KiAbProcessPostContextSwitch((__int64)CurrentThread);
  }
  v3 = 1073741860;
LABEL_31:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v3;
}
