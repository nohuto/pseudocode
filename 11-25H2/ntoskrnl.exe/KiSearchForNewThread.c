/*
 * XREFs of KiSearchForNewThread
 * Callers:
 *     KiIdleSchedule
 *     KiSwapThread
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     KeIsForceParkingEnabled
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCommitRescheduleContext
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiDowngradeIsolationUnitLockHandle
 *     KiFlushSoftwareInterruptBatch
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReparkIdlingProcessorIfNecessary
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsWithinRestOfSystem
 *     KiStartRescheduleContext
 *     memset_0
 */

_KTHREAD *__fastcall KiSearchForNewThread(struct _KPRCB *a1, char a2, __int64 *a3)
{
  _KTHREAD *NextThread; // rbx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbp
  char v8; // al
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r9
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax
  __int64 i; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 j; // r14
  struct _SINGLE_LIST_ENTRY v23; // [rsp+40h] [rbp+8h] BYREF

  v23.Next = 0LL;
  NextThread = a1->NextThread;
  if ( !NextThread || NextThread == a1->IdleThread )
  {
    StaticRescheduleContext = a1->StaticRescheduleContext;
    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext((__int64)StaticRescheduleContext, a3, 0LL);
    if ( !a2 && !NextThread )
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
      AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
      RescheduleContextEntryForPrcb->___u5[0] |= 2u;
      Prcb = RescheduleContextEntryForPrcb->Prcb;
      RescheduleContextEntryForPrcb->CompareThread = RescheduleContextEntryForPrcb->Prcb->IdleThread;
      RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
      IdleThread = Prcb->IdleThread;
      *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
      RescheduleContextEntryForPrcb->NewThread = IdleThread;
      if ( (AllCompareThreadStateFlags & 2) != 0 )
      {
        for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
        {
          v19 = (__int64)&StaticRescheduleContext->ProcessorEntries[i];
          if ( (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)v19 != RescheduleContextEntryForPrcb )
          {
            *(_BYTE *)(v19 + 34) |= 2u;
            v20 = *(_QWORD *)v19;
            *(_QWORD *)(v19 + 16) = *(_QWORD *)(*(_QWORD *)v19 + 24LL);
            *(_BYTE *)(v19 + 32) = *(_BYTE *)(v19 + 32) & 0xC0 | 5;
            v21 = *(_QWORD *)(v20 + 24);
            *(_BYTE *)(v19 + 33) &= ~1u;
            *(_QWORD *)(v19 + 24) = v21;
          }
        }
        StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v23);
    v8 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 1, &v23);
    Next = v23.Next;
    v10 = v8;
    if ( v23.Next || v8 )
    {
      KiReleasePrcbLocksForIsolationUnit(a3);
      if ( v10 )
      {
        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
        {
          KiCompleteRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                  + 32 * j
                                                  + 8 * (unsigned int)j),
            a1,
            0LL,
            0LL);
        }
        KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
      }
      if ( Next )
      {
        KiReadyDeferredReadyList(a1, (__int64 *)&v23);
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, (unsigned __int64 *)a3);
    }
    else
    {
      KiDowngradeIsolationUnitLockHandle((unsigned __int64 *)a3, 0);
    }
    NextThread = a1->NextThread;
    if ( !NextThread || NextThread == a1->IdleThread )
    {
      if ( (a1->IdleState & 1) != 0 )
      {
        __fastfail(0x21u);
      }
      if ( (unsigned __int8)KeIsForceParkingEnabled(v12, v11) && (a1->IdleState & 8) != 0 )
      {
        KiDisarmForceParkDutyCyclingIfNecessary((__int64)a1, 0);
      }
      if ( (a1->IdleState & 0x10) != 0 )
      {
        if ( !NextThread )
        {
          KiReleasePrcbLocksForIsolationUnit(a3);
        }
      }
      else
      {
        KiReleasePrcbLocksForIsolationUnit(a3);
        NextThread = (_KTHREAD *)KiSearchForNewThreadsWithinRestOfSystem((__int64)a1, (unsigned __int64 *)a3);
        if ( !NextThread )
        {
          NextThread = KiReparkIdlingProcessorIfNecessary(a1, a3);
          if ( !NextThread && !a2 )
          {
            KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, (unsigned __int64 *)a3);
            return a1->NextThread;
          }
        }
      }
    }
  }
  else
  {
    KiDowngradeIsolationUnitLockHandle((unsigned __int64 *)a3, 0);
  }
  return NextThread;
}
