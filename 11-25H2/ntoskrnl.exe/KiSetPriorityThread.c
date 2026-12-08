/*
 * XREFs of KiSetPriorityThread
 * Callers:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeAdjustPriorityFloor
 *     KeAdjustWobPriority
 *     KeBoostPriorityThread
 *     KeDelayExecutionThread
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeWaitForSingleObject
 *     KiAbCpuBoostOwners
 *     KiAbIoBoostOwners
 *     KiAbSetMinimumThreadPriority
 *     KiAbThreadRemoveBoostsSlow
 *     KiBeginThreadWait
 *     KiClearPriorityFloor
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiPerformWaitDeferredWork
 *     KiSatisfyThreadWait
 *     KiSetDisableBoostThread
 *     KiSetPriorityBoost
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KiWakePriQueueWaiter
 *     PpmReleaseLock
 *     PspRevertContainerImpersonation
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KiAcquireMultiplePrcbLocks
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitRescheduleContext
 *     KiFlushSoftwareInterruptBatch
 *     KiHvEnlightenedGuestPriorityKick
 *     KiPrepareReadyThreadForRescheduling
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KiUpdateThreadPriority
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiSetPriorityThread(PKTHREAD a1, __int64 *a2, int a3)
{
  ULONG *v4; // rdx
  int v5; // r14d
  __int64 v6; // rsi
  volatile __int64 *v7; // r10
  __int64 v8; // r12
  _KCORE_CONTROL_BLOCK *v9; // rax
  _KPRCB **Prcbs; // r15
  __int64 ProcessorCount; // r13
  _KPRCB *v12; // r14
  unsigned int v13; // ebx
  char v14; // al
  struct _KPRCB *CurrentPrcb; // r13
  char v16; // bl
  int Priority; // r15d
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r12
  int v19; // ecx
  int v20; // r14d
  int v21; // ecx
  __int64 v22; // rdx
  __int64 *v23; // r15
  unsigned __int64 v24; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  unsigned __int8 *v26; // rcx
  int v28; // ecx
  __int64 v29; // rbx
  _KTHREAD *v30; // rbx
  __int64 NextProcessor; // rbx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  char v35; // dl
  char v36; // al
  __int64 i; // rbx
  unsigned __int64 v38; // [rsp+30h] [rbp-28h] BYREF
  volatile __int64 *v39; // [rsp+38h] [rbp-20h]
  __int128 v40; // [rsp+40h] [rbp-18h] BYREF
  char v41; // [rsp+A0h] [rbp+48h]
  bool v44; // [rsp+B8h] [rbp+60h]

  if ( a1->Priority == a3 )
  {
    return 0;
  }
  v40 = 0LL;
  v38 = 0LL;
LABEL_3:
  v4 = &KiProcessorBlock;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = a1->WaitBlockFill6[68];
        v6 = 0LL;
        v39 = 0LL;
        v41 = v5;
        v7 = 0LL;
        if ( v5 != 1 )
        {
          break;
        }
        NextProcessor = a1->NextProcessor;
        if ( (int)NextProcessor >= 0 )
        {
          v6 = *((_QWORD *)&KiProcessorBlock + NextProcessor);
          KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v6, 0, &v38);
          if ( a1->WaitBlockFill6[68] != 1 || a1->NextProcessor != (_DWORD)NextProcessor )
          {
LABEL_63:
            KiReleasePrcbLocksForIsolationUnit((__int64 *)&v38);
            goto LABEL_3;
          }
          goto LABEL_72;
        }
        v32 = (unsigned int)NextProcessor;
        LODWORD(v32) = NextProcessor & 0x7FFFFFFF;
        v7 = *(volatile __int64 **)(*((_QWORD *)&KiProcessorBlock + v32) + 36424LL);
        *((_QWORD *)&v40 + 1) = v7;
        *(_QWORD *)&v40 = 0LL;
        v39 = v7;
        v4 = (ULONG *)_InterlockedExchange64(v7, (__int64)&v40);
        if ( v4 )
        {
          KxWaitForLockOwnerShip((__int64)&v40, v4);
          v7 = v39;
        }
        if ( a1->WaitBlockFill6[68] == 1 && a1->NextProcessor == (_DWORD)NextProcessor )
        {
          v6 = 0LL;
          goto LABEL_27;
        }
        _m_prefetchw(&v40);
        v33 = v40;
        if ( (_QWORD)v40 )
        {
LABEL_67:
          v34 = v33 + 8;
          *(_QWORD *)&v40 = 0LL;
          v35 = BYTE8(v40);
          v36 = v35 ^ _InterlockedExchange64((volatile __int64 *)(v33 + 8), *((__int64 *)&v40 + 1));
          v4 = &KiProcessorBlock;
          if ( (v36 & 4) != 0 )
          {
            KeWakeAddressAll(v34);
            goto LABEL_3;
          }
        }
        else
        {
          v4 = &KiProcessorBlock;
          if ( (__int128 *)_InterlockedCompareExchange64(
                             *((volatile signed __int64 **)&v40 + 1),
                             0LL,
                             (signed __int64)&v40) != &v40 )
          {
            v33 = KxWaitForLockChainValid((__int64 *)&v40);
            goto LABEL_67;
          }
        }
      }
      if ( v5 != 2 )
      {
        break;
      }
LABEL_42:
      v29 = a1->NextProcessor;
      if ( (int)v29 >= 0 )
      {
        v6 = *((_QWORD *)&KiProcessorBlock + v29);
        v38 = v6 | 1;
        KiAcquireMultiplePrcbLocks((__int64 *)(*(_QWORD *)(v6 + 36440) + 8LL), **(unsigned __int8 **)(v6 + 36440));
        if ( a1 != *(PKTHREAD *)(v6 + 8) )
        {
          if ( a1->WaitBlockFill6[68] == 2 && a1->NextProcessor == (_DWORD)v29 )
          {
            __fastfail(0x4Au);
          }
          goto LABEL_63;
        }
LABEL_72:
        v7 = v39;
        goto LABEL_27;
      }
    }
    if ( v5 != 3 )
    {
      if ( v5 != 5 )
      {
        goto LABEL_27;
      }
      v14 = a1->WaitRegister.Flags & 7;
      if ( v14 == 1 || (unsigned __int8)(v14 - 3) <= 3u )
      {
        goto LABEL_27;
      }
      LOBYTE(v5) = 2;
      goto LABEL_42;
    }
    v8 = a1->NextProcessor;
  }
  while ( (int)v8 < 0 );
  v6 = *((_QWORD *)&KiProcessorBlock + v8);
  v38 = v6 | 1;
  v9 = *(_KCORE_CONTROL_BLOCK **)(v6 + 36440);
  Prcbs = v9->Prcbs;
  if ( v9->ProcessorCount )
  {
    ProcessorCount = v9->ProcessorCount;
    do
    {
      v12 = *Prcbs;
      v13 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v12->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v13 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v13);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v12->PrcbLock );
      }
      ++Prcbs;
      --ProcessorCount;
    }
    while ( ProcessorCount );
    LOBYTE(v5) = v41;
    v7 = v39;
  }
  if ( a1 != *(PKTHREAD *)(v6 + 16) )
  {
    if ( a1->WaitBlockFill6[68] == 3 && a1->NextProcessor == (_DWORD)v8 )
    {
      __fastfail(0x1Eu);
    }
    goto LABEL_63;
  }
LABEL_27:
  CurrentPrcb = KeGetCurrentPrcb();
  v16 = 0;
  Priority = a1->Priority;
  StaticRescheduleContext = 0LL;
  v19 = (unsigned __int8)v5;
  v20 = 0;
  v44 = 0;
  v21 = v19 - 1;
  if ( !v21 )
  {
    KiRemoveThreadFromAnyReadyQueue((struct _KPRCB *)v6, (__int64)v7, (__int64)a1, Priority);
    KiUpdateThreadPriority(0LL, v22, a1, a3, 0);
    v23 = a2;
    KiPrepareReadyThreadForRescheduling((__int64)a1, a3, (struct _SINGLE_LIST_ENTRY *)a2);
    goto LABEL_29;
  }
  v28 = v21 - 1;
  if ( v28 )
  {
    if ( v28 != 1 )
    {
      KiUpdateThreadPriority(0LL, (__int64)v4, a1, a3, 0);
      goto LABEL_38;
    }
    KiUpdateThreadPriority((struct _KPRCB *)v6, (__int64)v4, a1, a3, 1);
    v20 = 0;
    if ( a3 >= Priority )
    {
      v20 = a3;
    }
    v44 = a3 < Priority;
    goto LABEL_51;
  }
  v30 = *(_KTHREAD **)(v6 + 16);
  KiUpdateThreadPriority((struct _KPRCB *)v6, (__int64)v4, a1, a3, v30 == 0LL);
  if ( v30 )
  {
    goto LABEL_51;
  }
  if ( a3 < Priority )
  {
    if ( a1->WaitBlockFill6[68] == 2 )
    {
      v44 = 1;
    }
    else if ( (unsigned int)(*(_DWORD *)(v6 + 33752) | *(_DWORD *)(*(_QWORD *)(v6 + 36424) + 8LL)) >> (a3 + 1) )
    {
      a1->WaitRegister.Flags |= 0x10u;
    }
    goto LABEL_51;
  }
  if ( a3 <= Priority )
  {
LABEL_51:
    v16 = 0;
LABEL_38:
    v23 = a2;
  }
  else
  {
    v16 = 0;
    v23 = a2;
    if ( a1->WaitBlockFill6[68] == 2 )
    {
      v20 = a3;
    }
  }
LABEL_29:
  KiUpdateSharedReadyQueueAffinityThread(0LL, a1);
  if ( v44 )
  {
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    KiStartRescheduleContext(StaticRescheduleContext, &v38, 0LL);
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, (struct _KPRCB *)v6);
    RescheduleContextEntryForPrcb->___u5[0] |= 2u;
    KiSearchForNewThreadsForRescheduleContext(v26, v23);
    v16 = KiCommitRescheduleContext(
            &StaticRescheduleContext->ProcessorCount,
            CurrentPrcb,
            0,
            (struct _SINGLE_LIST_ENTRY *)v23);
  }
  KiReleaseThreadStateLock(v24, v6, (__int64 *)&v38, (__int64)v39, (volatile signed __int64 **)&v40);
  if ( v16 )
  {
    for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
    {
      KiCompleteRescheduleContextEntry(
        (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                              + 32 * i
                                              + 8 * (unsigned int)i),
        CurrentPrcb,
        0LL,
        0LL);
    }
    KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  }
  if ( v20 > 0 )
  {
    KiHvEnlightenedGuestPriorityKick(CurrentPrcb, (struct _KPRCB *)v6, v20);
  }
  return 1;
}
