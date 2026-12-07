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
  __int64 NextThread; // rbx
  unsigned __int64 updated; // rax
  struct _KPRCB *v15; // rcx
  unsigned __int64 CycleTime; // r14
  unsigned __int32 *SchedulerAssist; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  char v20; // r14
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // r8d
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  char v26; // bl
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v28; // r9
  unsigned __int8 AllCompareThreadStateFlags; // r8
  unsigned __int8 v30; // cl
  char v31; // al
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v33; // r15
  unsigned int v34; // ebx
  unsigned __int32 v35; // eax
  __int64 v36; // rdx
  unsigned __int32 v37; // ett
  unsigned int j; // r15d
  unsigned int i; // edx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v40; // r8
  char v41; // al
  char v42; // al
  unsigned __int64 v43; // [rsp+78h] [rbp+48h] BYREF
  struct _SINGLE_LIST_ENTRY v44; // [rsp+80h] [rbp+50h] BYREF
  unsigned __int64 v45; // [rsp+88h] [rbp+58h] BYREF

  v2 = a1;
  v44.Next = 0LL;
  v43 = 0LL;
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
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v8 = KeGetCurrentPrcb();
  if ( (v8->ReadySummary || v8->SharedReadyQueue->ReadySummary)
    && ((v2 & 2) == 0
     || (*((_DWORD *)&CurrentThread->0 + 1) & 0x400000) == 0
     || KiVpBackingThreadYieldExecution((__int64)CurrentThread)) )
  {
    KiAbProcessPreContextSwitch(CurrentThread, 0LL);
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
    KiAcquirePrcbLocksForIsolationUnit((__int64)v8, 1, &v43);
    if ( !v8->NextThread )
    {
      StaticRescheduleContext = v8->StaticRescheduleContext;
      memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext((__int64)StaticRescheduleContext, &v43, (__int64)CurrentThread);
      if ( (v2 & 1) == 0 || (v26 = 0, CurrentThread->Priority >= 16) )
      {
        v26 = 1;
      }
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, v8);
      v28 = RescheduleContextEntryForPrcb;
      AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
      if ( v26 )
      {
        v30 = AllCompareThreadStateFlags | 0x10;
      }
      else
      {
        v30 = AllCompareThreadStateFlags | 8;
      }
      RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = v30;
      RescheduleContextEntryForPrcb->___u5[0] |= 2u;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
        {
          v40 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i);
          if ( v40 != v28 )
          {
            v41 = v40->AllCompareThreadStateFlags;
            if ( v26 )
            {
              v42 = v41 | 0x10;
            }
            else
            {
              v42 = v41 | 8;
            }
            v40->AllCompareThreadStateFlags = v42;
            v40->___u5[0] |= 2u;
          }
        }
      }
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v44);
      v31 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, v8, 0, &v44);
      Next = v44.Next;
      v33 = v31;
      if ( v31 || v44.Next )
      {
        KiReleasePrcbLocksForIsolationUnit((__int64 *)&v43);
        CurrentThread->ThreadLock = 0LL;
        if ( v33 )
        {
          for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
          {
            KiCompleteRescheduleContextEntry(
              (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j),
              v8,
              0LL,
              0LL);
          }
          KiFlushSoftwareInterruptBatch((char *)&v8->DeferredDispatchInterrupts);
        }
        if ( Next )
        {
          KiReadyDeferredReadyList(v8, (__int64 *)&v44);
        }
        v34 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v34 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v34);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( CurrentThread->ThreadLock );
        }
        KiAcquirePrcbLocksForIsolationUnit((__int64)v8, 0, &v43);
      }
    }
    v10 = 0LL;
    v11 = 0LL;
    v12 = v43 & 0xFFFFFFFFFFFFFFFEuLL;
    v45 = v43 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v43 & 1) != 0 )
    {
      if ( (v43 & 1) == 1 )
      {
        v10 = *(_QWORD *)(v12 + 36440) + 8LL;
        v11 = **(unsigned __int8 **)(v12 + 36440);
      }
      KzReleaseAdditionalPrcbLocks(v10, v11, (__int64 *)&v45, 1);
      v43 = v12;
    }
    NextThread = (__int64)v8->NextThread;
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
        SchedulerAssist = (unsigned __int32 *)v15->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v35 = *SchedulerAssist;
          do
          {
            v36 = v35;
            LODWORD(v36) = v35 & 0xFFDFFFFF;
            v37 = v35;
            v35 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v35 & 0xFFDFFFFF, v35);
          }
          while ( v37 != v35 );
          if ( (v35 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v15, v36, SchedulerAssist);
          }
        }
        _enable();
      }
      v19 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)CurrentThread);
      if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 5u);
      }
      CurrentThread->QuantumTarget = v19;
      v20 = KiComputeNewPriority((__int64)CurrentThread, v18, 1);
      if ( !KiUpdateVPBackingThreadPriority((ULONG_PTR)CurrentThread, 0LL, v21, 0) )
      {
        KiUpdateThreadPriority(0LL, v22, (__int64)CurrentThread, v20, 0);
      }
      CurrentThread->ThreadLock = 0LL;
      v8->NextThread = 0LL;
      KiCaptureTotalCyclesCurrentThread(v8, (__int64)CurrentThread, v23);
      KiUpdatePriorityMatrixForRunningTransition(v8, NextThread);
      CurrentThread->WaitReason = 33;
      CurrentThread->WaitIrql = CurrentIrql;
      KiQueueReadyThread(v8, (__int64 *)&v43, (__int64)CurrentThread);
      LOBYTE(v24) = 1;
      KiSwapContext((__int64)CurrentThread, NextThread, v24);
      KiAbProcessPostContextSwitch(CurrentThread);
      v3 = 0;
      goto LABEL_31;
    }
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v43);
    CurrentThread->ThreadLock = 0LL;
    KiAbProcessPostContextSwitch(CurrentThread);
  }
  v3 = 1073741860;
LABEL_31:
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(CurrentIrql);
  return v3;
}
