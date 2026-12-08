/*
 * XREFs of KiSetPriorityThread
 * Callers:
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
 *     KiClearPriorityFloor
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiPerformWaitDeferredWork
 *     KiSatisfyThreadWait
 *     KiSetDisableBoostThread
 *     KiSetPriorityBoost
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KiWakePriQueueWaiter
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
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

char __fastcall KiSetPriorityThread(__int64 a1, __int64 *a2, int a3)
{
  struct _KTHREAD *v3; // rdi
  __int64 *v4; // rdx
  int v5; // r14d
  __int64 v6; // rsi
  volatile signed __int64 *v7; // r10
  __int64 v8; // r12
  _KCORE_CONTROL_BLOCK *v9; // rax
  _KPRCB **Prcbs; // r15
  __int64 ProcessorCount; // r13
  _KPRCB *v12; // r14
  unsigned int v13; // ebx
  char v14; // al
  struct _KPRCB *CurrentPrcb; // r13
  char v16; // bl
  int Priority; // r12d
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r15
  int v19; // ecx
  int v20; // r14d
  int v21; // ecx
  __int64 v22; // rdx
  __int64 *v23; // r12
  unsigned __int64 v24; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  unsigned __int8 *v26; // rcx
  int v28; // ecx
  __int64 v29; // rbx
  _KTHREAD *v30; // rbx
  __int64 NextProcessor; // rbx
  __int64 v32; // rax
  volatile signed __int32 *v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rcx
  char v36; // dl
  char v37; // al
  __int64 i; // rbx
  int v39; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int64 *v40; // [rsp+38h] [rbp-30h]
  unsigned __int64 v41; // [rsp+40h] [rbp-28h] BYREF
  _OWORD v42[2]; // [rsp+48h] [rbp-20h] BYREF
  char v46; // [rsp+C8h] [rbp+60h]
  bool v47; // [rsp+C8h] [rbp+60h]

  v3 = (struct _KTHREAD *)a1;
  if ( *(char *)(a1 + 195) == a3 )
  {
    return 0;
  }
  v42[0] = 0LL;
  v41 = 0LL;
LABEL_3:
  v4 = KiProcessorBlock;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v5 = v3->WaitBlockFill6[68];
        v6 = 0LL;
        v40 = 0LL;
        v46 = v5;
        v7 = 0LL;
        if ( v5 != 1 )
        {
          break;
        }
        NextProcessor = v3->NextProcessor;
        if ( (int)NextProcessor >= 0 )
        {
          v6 = KiProcessorBlock[NextProcessor];
          KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v6, 0, &v41);
          if ( v3->WaitBlockFill6[68] != 1 || v3->NextProcessor != (_DWORD)NextProcessor )
          {
LABEL_63:
            KiReleasePrcbLocksForIsolationUnit((__int64 *)&v41);
            goto LABEL_3;
          }
          goto LABEL_80;
        }
        v32 = (unsigned int)NextProcessor;
        LODWORD(v32) = NextProcessor & 0x7FFFFFFF;
        v7 = *(volatile signed __int64 **)(KiProcessorBlock[v32] + 36424);
        v40 = v7;
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          *((_QWORD *)&v42[0] + 1) = v7;
          *(_QWORD *)&v42[0] = 0LL;
          v4 = (__int64 *)_InterlockedExchange64(v7, (__int64)v42);
          if ( !v4 )
          {
            goto LABEL_65;
          }
          KxWaitForLockOwnerShip((__int64)v42, v4);
        }
        else
        {
          v39 = 0;
          v33 = (volatile signed __int32 *)v7;
          while ( _interlockedbittestandset64(v33, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v39);
            }
            while ( *(_QWORD *)v33 );
          }
          v3 = (struct _KTHREAD *)a1;
        }
        v7 = v40;
LABEL_65:
        if ( v3->WaitBlockFill6[68] == 1 && v3->NextProcessor == (_DWORD)NextProcessor )
        {
          v6 = 0LL;
          goto LABEL_27;
        }
        if ( (KiVelocityFlags & 0x200000) == 0 )
        {
          _InterlockedAnd64(v7, 0LL);
          goto LABEL_3;
        }
        _m_prefetchw(v42);
        v34 = *(_QWORD *)&v42[0];
        if ( *(_QWORD *)&v42[0] )
        {
LABEL_72:
          v35 = v34 + 8;
          *(_QWORD *)&v42[0] = 0LL;
          v36 = BYTE8(v42[0]);
          v37 = v36 ^ _InterlockedExchange64((volatile __int64 *)(v34 + 8), *((__int64 *)&v42[0] + 1));
          v4 = KiProcessorBlock;
          if ( (v37 & 4) != 0 )
          {
            KeWakeAddressAll(v35);
            goto LABEL_3;
          }
        }
        else
        {
          v4 = KiProcessorBlock;
          if ( (_OWORD *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v42[0] + 1),
                           0LL,
                           (signed __int64)v42) != v42 )
          {
            v34 = KxWaitForLockChainValid((__int64 *)v42);
            goto LABEL_72;
          }
        }
      }
      if ( v5 != 2 )
      {
        break;
      }
LABEL_42:
      v29 = v3->NextProcessor;
      if ( (int)v29 >= 0 )
      {
        v6 = KiProcessorBlock[v29];
        v41 = v6 | 1;
        KiAcquireMultiplePrcbLocks((__int64 *)(*(_QWORD *)(v6 + 36440) + 8LL), **(unsigned __int8 **)(v6 + 36440));
        if ( v3 != *(struct _KTHREAD **)(v6 + 8) )
        {
          if ( v3->WaitBlockFill6[68] == 2 && v3->NextProcessor == (_DWORD)v29 )
          {
            __fastfail(0x4Au);
          }
          goto LABEL_63;
        }
LABEL_80:
        v7 = v40;
        goto LABEL_27;
      }
    }
    if ( v5 != 3 )
    {
      if ( v5 != 5 )
      {
        goto LABEL_27;
      }
      v14 = v3->WaitRegister.Flags & 7;
      if ( v14 == 1 || (unsigned __int8)(v14 - 3) <= 3u )
      {
        goto LABEL_27;
      }
      LOBYTE(v5) = 2;
      goto LABEL_42;
    }
    v8 = v3->NextProcessor;
  }
  while ( (int)v8 < 0 );
  v6 = KiProcessorBlock[v8];
  v41 = v6 | 1;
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
    v7 = v40;
    LOBYTE(v5) = v46;
  }
  if ( v3 != *(struct _KTHREAD **)(v6 + 16) )
  {
    if ( v3->WaitBlockFill6[68] == 3 && v3->NextProcessor == (_DWORD)v8 )
    {
      __fastfail(0x1Eu);
    }
    goto LABEL_63;
  }
LABEL_27:
  CurrentPrcb = KeGetCurrentPrcb();
  v16 = 0;
  Priority = v3->Priority;
  StaticRescheduleContext = 0LL;
  v19 = (unsigned __int8)v5;
  v20 = 0;
  v47 = 0;
  v21 = v19 - 1;
  if ( !v21 )
  {
    KiRemoveThreadFromAnyReadyQueue((struct _KPRCB *)v6, (__int64)v7, (__int64)v3, Priority);
    KiUpdateThreadPriority(0LL, v22, v3, a3, 0);
    v23 = a2;
    KiPrepareReadyThreadForRescheduling(v3, a3, (struct _SINGLE_LIST_ENTRY *)a2);
    goto LABEL_29;
  }
  v28 = v21 - 1;
  if ( !v28 )
  {
    v30 = *(_KTHREAD **)(v6 + 16);
    KiUpdateThreadPriority((struct _KPRCB *)v6, (__int64)v4, v3, a3, v30 == 0LL);
    if ( !v30 )
    {
      if ( a3 >= Priority )
      {
        if ( a3 > Priority )
        {
          v23 = a2;
          if ( v3->WaitBlockFill6[68] == 2 )
          {
            v20 = a3;
          }
          v16 = 0;
          goto LABEL_29;
        }
      }
      else if ( v3->WaitBlockFill6[68] == 2 )
      {
        v47 = 1;
      }
      else if ( (unsigned int)(*(_DWORD *)(v6 + 33752) | *(_DWORD *)(*(_QWORD *)(v6 + 36424) + 8LL)) >> (a3 + 1) )
      {
        v3->WaitRegister.Flags |= 0x10u;
      }
    }
    v16 = 0;
    goto LABEL_38;
  }
  if ( v28 == 1 )
  {
    KiUpdateThreadPriority((struct _KPRCB *)v6, (__int64)v4, v3, a3, 1);
    v20 = 0;
    if ( a3 >= Priority )
    {
      v20 = a3;
    }
    v47 = a3 < Priority;
    v16 = 0;
  }
  else
  {
    KiUpdateThreadPriority(0LL, (__int64)v4, v3, a3, 0);
  }
LABEL_38:
  v23 = a2;
LABEL_29:
  KiUpdateSharedReadyQueueAffinityThread(0LL, v3);
  if ( v47 )
  {
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    KiStartRescheduleContext(StaticRescheduleContext, &v41, 0LL);
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, (struct _KPRCB *)v6);
    RescheduleContextEntryForPrcb->___u5[0] |= 2u;
    KiSearchForNewThreadsForRescheduleContext(v26, v23);
    v16 = KiCommitRescheduleContext(
            &StaticRescheduleContext->ProcessorCount,
            CurrentPrcb,
            0,
            (struct _SINGLE_LIST_ENTRY *)v23);
  }
  KiReleaseThreadStateLock(v24, v6, (__int64 *)&v41, v40, (volatile signed __int64 **)v42);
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
