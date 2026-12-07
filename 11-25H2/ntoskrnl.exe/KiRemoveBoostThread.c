/*
 * XREFs of KiRemoveBoostThread
 * Callers:
 *     ExpCommitWakeFastResource
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     KeGenericProcessorCallback
 *     KeSetEventBoostPriorityEx
 *     KeWakeWaitChain
 *     KiCompleteDirectSwitchThread
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitRescheduleContext
 *     KiComputeThreadPriority
 *     KiFlushSoftwareInterruptBatch
 *     KiHvEnlightenedGuestPriorityKick
 *     KiReadyDeferredReadyList
 *     KiReleaseThreadStateLock
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KiUpdateThreadPriority
 */

__int64 __fastcall KiRemoveBoostThread(struct _KPRCB *a1, __int64 a2)
{
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r13
  int v5; // r14d
  int v6; // eax
  int v7; // esi
  int v9; // eax
  struct _KPRCB *CurrentPrcb; // r15
  int v11; // r12d
  _KTHREAD *NextThread; // rbx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  struct _KPRCB *v15; // r14
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  unsigned __int8 *v17; // rcx
  unsigned int v18; // ebx
  char v19; // r8
  __int16 v20; // ax
  __int64 i; // rbx
  struct _SINGLE_LIST_ENTRY v22; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+38h] [rbp-60h] BYREF
  struct _KPRCB *v24; // [rsp+40h] [rbp-58h]
  __int128 v25; // [rsp+48h] [rbp-50h] BYREF
  char v26; // [rsp+A8h] [rbp+10h]
  char v27; // [rsp+B0h] [rbp+18h]
  int v28; // [rsp+B8h] [rbp+20h]

  StaticRescheduleContext = 0LL;
  v5 = 0;
  v23 = 0LL;
  if ( *(_WORD *)(a2 + 518) )
  {
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 64), 0LL) )
    {
      do
      {
        if ( (++v18 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v18);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a2 + 64) );
    }
    v7 = KiComputeThreadPriority(a2, 1, 0);
    v20 = *(_WORD *)(a2 + 518);
    if ( (v20 & 0xFF0) == 0 )
    {
      ++v7;
    }
    *(_WORD *)(a2 + 518) = v20 & 0xF00F;
    v5 = KiComputeThreadPriority(a2, 0, v19);
    v6 = 1;
  }
  else
  {
    v6 = 0;
    v7 = *(char *)(a2 + 195) + 1;
  }
  if ( v7 >= 16 )
  {
    v7 = 15;
  }
  if ( v6 )
  {
    v9 = *(char *)(a2 + 195);
    v22.Next = 0LL;
    if ( v5 != v9 )
    {
      v25 = 0LL;
      CurrentPrcb = a1;
      if ( !a1 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 1, (unsigned __int64 *)&v23);
      v11 = 0;
      NextThread = CurrentPrcb->NextThread;
      v24 = KeGetCurrentPrcb();
      v28 = *(char *)(a2 + 195);
      v27 = 0;
      v26 = 0;
      KiUpdateThreadPriority((__int64)CurrentPrcb, v13, a2, v5, NextThread == 0LL);
      if ( !NextThread )
      {
        if ( v5 >= v28 )
        {
          if ( v5 > v28 && *(_BYTE *)(a2 + 388) == 2 )
          {
            v11 = v5;
          }
        }
        else if ( *(_BYTE *)(a2 + 388) == 2 )
        {
          v26 = 1;
        }
        else if ( (CurrentPrcb->ReadySummary | CurrentPrcb->SharedReadyQueue->ReadySummary) >> (v5 + 1) )
        {
          *(_BYTE *)(a2 + 112) |= 0x10u;
        }
      }
      KiUpdateSharedReadyQueueAffinityThread(0LL, a2);
      v15 = v24;
      if ( v26 )
      {
        StaticRescheduleContext = v24->StaticRescheduleContext;
        KiStartRescheduleContext((__int64)StaticRescheduleContext, &v23, 0LL);
        RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, CurrentPrcb);
        RescheduleContextEntryForPrcb->___u5[0] |= 2u;
        KiSearchForNewThreadsForRescheduleContext(v17, (__int64 *)&v22);
        v27 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, v15, 0, &v22);
      }
      KiReleaseThreadStateLock(v14, (__int64)CurrentPrcb, &v23, 0LL, (volatile signed __int64 **)&v25);
      if ( v27 )
      {
        for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
        {
          KiCompleteRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                  + 32 * i
                                                  + 8 * (unsigned int)i),
            v15,
            0LL,
            0LL);
        }
        KiFlushSoftwareInterruptBatch((char *)&v15->DeferredDispatchInterrupts);
      }
      if ( v11 > 0 )
      {
        KiHvEnlightenedGuestPriorityKick((__int64)v15, (__int64)CurrentPrcb, v11);
      }
      a1 = CurrentPrcb;
    }
    *(_QWORD *)(a2 + 64) = 0LL;
    if ( v22.Next )
    {
      KiReadyDeferredReadyList(a1, (__int64 *)&v22);
    }
  }
  return (unsigned int)v7;
}
