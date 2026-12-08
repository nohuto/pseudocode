/*
 * XREFs of KiSwapThread
 * Callers:
 *     KeTerminateThread
 *     KiCommitThreadWait
 *     KiExecuteDpcDelegate
 *     KiInSwapSingleProcess
 * Callees:
 *     EtwpCoverageSamplerContextSwap
 *     EtwpLogContextSwapEvent
 *     HvlNotifyLongSpinWait
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCancelTimer
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeliverApc
 *     KiInsertDeferredPreemptionApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessScbTracingList
 *     KiProcessThreadWaitList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequest
 *     KiStartThreadCycleAccumulation
 *     KiSwapContext
 *     KiUpdateGroupSchedulingRank
 *     KiUpdateVPBackingThreadPriority
 */

__int64 __fastcall KiSwapThread(ULONG_PTR BugCheckParameter1, struct _KPRCB *a2, _QWORD *a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r12
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  _KPRCB **Prcbs; // rsi
  __int64 ProcessorCount; // rbp
  _KPRCB *v11; // rdi
  unsigned int v12; // ebx
  unsigned __int64 *v13; // r8
  int v14; // edx
  unsigned __int64 v15; // r9
  _KCORE_CONTROL_BLOCK *v16; // rax
  _KPRCB **v17; // rsi
  __int64 v18; // rbp
  _KPRCB *v19; // rdi
  unsigned int v20; // ebx
  _KTHREAD *NextThread; // rdi
  unsigned __int64 *v22; // r8
  int v23; // edx
  unsigned __int64 v24; // r9
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 GroupSetMember; // rcx
  unsigned __int64 *v27; // r8
  int v28; // edx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // r14
  char v31; // bp
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  __int64 v36; // rbx
  __int64 v37; // rax
  char *v38; // rax
  char *v39; // rdi
  __int64 v40; // rdi
  __int64 v41; // rsi
  char v42; // si
  unsigned int v43; // ebx
  __int64 v44; // rbx
  unsigned __int64 v46; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v47; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v48; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v49; // [rsp+98h] [rbp+10h] BYREF
  _QWORD *v50; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v51; // [rsp+A8h] [rbp+20h] BYREF

  v50 = a3;
  if ( a2->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(a2, 1, 0, 2);
  }
  KiAbProcessPreContextSwitch((_QWORD *)BugCheckParameter1, 0);
  KiCaptureTotalCyclesCurrentThread(a2, BugCheckParameter1, v5);
  v7 = 0LL;
  *(_DWORD *)(BugCheckParameter1 + 84) = (*(_DWORD *)(BugCheckParameter1 + 80) >> 1)
                                       + (*(_DWORD *)(BugCheckParameter1 + 84) >> 1);
  *(_DWORD *)(BugCheckParameter1 + 80) = 0;
  v48 = (unsigned __int64)a2 | 1;
  CoreControlBlock = a2->CoreControlBlock;
  Prcbs = CoreControlBlock->Prcbs;
  if ( CoreControlBlock->ProcessorCount )
  {
    ProcessorCount = CoreControlBlock->ProcessorCount;
    do
    {
      v11 = *Prcbs;
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v11->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v12 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v12);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v11->PrcbLock );
      }
      ++Prcbs;
      --ProcessorCount;
    }
    while ( ProcessorCount );
  }
  v49 = 0LL;
  KiUpdateGroupSchedulingRank(BugCheckParameter1, a2, v6, 0, (struct _SINGLE_LIST_ENTRY **)&v49);
  if ( v49 )
  {
    v13 = 0LL;
    v14 = 0;
    v15 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
    v51 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v48 & 1) != 0 )
    {
      if ( (v48 & 1) == 1 )
      {
        v13 = (unsigned __int64 *)(*(_QWORD *)(v15 + 36440) + 8LL);
        v14 = **(unsigned __int8 **)(v15 + 36440);
      }
      if ( !v14 )
      {
        goto LABEL_23;
      }
    }
    else
    {
      v13 = &v51;
      v14 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v13[--v14] + 48), 0LL);
    }
    while ( v14 );
LABEL_23:
    KiProcessScbTracingList(a2, &v49);
    v16 = a2->CoreControlBlock;
    v17 = v16->Prcbs;
    if ( v16->ProcessorCount )
    {
      v18 = v16->ProcessorCount;
      do
      {
        v19 = *v17;
        v20 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v19->PrcbLock, 0LL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( v19->PrcbLock );
        }
        ++v17;
        --v18;
      }
      while ( v18 );
    }
  }
  NextThread = KiSearchForNewThread(a2, 0, (__int64 *)&v48);
  if ( NextThread == a2->IdleThread && KeHeteroSystem && !KeHeteroSystemVirtual && !a2->IdleSchedule )
  {
    v22 = 0LL;
    v23 = 0;
    v24 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
    v46 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v48 & 1) != 0 )
    {
      if ( (v48 & 1) == 1 )
      {
        v22 = (unsigned __int64 *)(*(_QWORD *)(v24 + 36440) + 8LL);
        v23 = **(unsigned __int8 **)(v24 + 36440);
      }
      if ( !v23 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v22 = &v46;
      v23 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v22[--v23] + 48), 0LL);
    }
    while ( v23 );
LABEL_46:
    v48 = 0LL;
    KiSendHeteroRescheduleIntRequest(a2);
    KiAcquirePrcbLocksForIsolationUnit(a2, 0, &v48);
    NextThread = a2->NextThread;
  }
  if ( NextThread == a2->IdleThread || NextThread == (_KTHREAD *)BugCheckParameter1 || !NextThread->Running )
  {
    a2->NextThread = 0LL;
    a2->CurrentThread = NextThread;
    if ( NextThread->WaitBlockFill6[68] == 1 )
    {
      NextThread->ReadyTime += SharedUserData.TickCount.LowPart - NextThread->WaitBlock[2].SpareLong;
    }
    NextThread->WaitBlockFill6[68] = 2;
    SchedulerSubNode = a2->SchedulerSubNode;
    GroupSetMember = a2->GroupSetMember;
    if ( (SchedulerSubNode->StealableStandbyThreads & GroupSetMember) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
    }
  }
  else
  {
    NextThread = a2->IdleThread;
    a2->CurrentThread = NextThread;
    if ( NextThread->WaitBlockFill6[68] == 1 )
    {
      NextThread->ReadyTime += SharedUserData.TickCount.LowPart - NextThread->WaitBlock[2].SpareLong;
    }
    NextThread->WaitBlockFill6[68] = 2;
  }
  v27 = 0LL;
  v28 = 0;
  v29 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
  v47 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v48 & 1) == 0 )
  {
    v27 = &v47;
    v28 = 1;
    do
    {
LABEL_63:
      _InterlockedAnd64((volatile signed __int64 *)(v27[--v28] + 48), 0LL);
    }
    while ( v28 );
    goto LABEL_64;
  }
  if ( (v48 & 1) == 1 )
  {
    v27 = (unsigned __int64 *)(*(_QWORD *)(v29 + 36440) + 8LL);
    v28 = **(unsigned __int8 **)(v29 + 36440);
  }
  if ( v28 )
  {
    goto LABEL_63;
  }
LABEL_64:
  v30 = *(unsigned __int8 *)(BugCheckParameter1 + 390);
  v48 = 0LL;
  if ( (_KTHREAD *)BugCheckParameter1 == NextThread )
  {
    v31 = NextThread->ApcState.KernelApcPending && !NextThread->SpecialApcDisable && !(_BYTE)v30;
    _disable();
    KiStartThreadCycleAccumulation(a2, NextThread, 0);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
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
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    KiAbProcessPostContextSwitch(BugCheckParameter1);
    if ( (*((_DWORD *)&NextThread->0 + 1) & 0x800) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&NextThread->116 + 1, 0xBu);
      KiInsertDeferredPreemptionApc((__int64)a2, NextThread, 0);
    }
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 4) != 0 )
    {
      v36 = *(_QWORD *)(BugCheckParameter1 + 1688);
      if ( v36 == -3 )
      {
        v36 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1520LL);
      }
      else if ( v36 )
      {
        do
        {
          if ( *(_QWORD *)(v36 + 1504) )
          {
            break;
          }
          v36 = *(_QWORD *)(v36 + 1304);
        }
        while ( v36 );
      }
      else
      {
        v36 = 0LL;
      }
      v37 = *(_QWORD *)(BugCheckParameter1 + 1688);
      if ( v37 == -3 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1520LL);
      }
      else if ( v37 )
      {
        while ( v37 && !*(_QWORD *)(v37 + 1504) )
        {
          v37 = *(_QWORD *)(v37 + 1304);
        }
        v7 = v37;
      }
      v38 = PspHostSiloGlobals;
      v39 = PspHostSiloGlobals;
      if ( v36 )
      {
        v39 = *(char **)(v36 + 1504);
      }
      v40 = *((_QWORD *)v39 + 104);
      if ( v7 )
      {
        v38 = *(char **)(v7 + 1504);
      }
      v41 = *((_QWORD *)v38 + 104);
      if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4848) & 4) != 0 )
      {
        EtwpCoverageSamplerContextSwap((_KTHREAD *)BugCheckParameter1);
      }
      EtwpLogContextSwapEvent(EtwpHostSiloState, BugCheckParameter1, BugCheckParameter1);
      if ( v36 == v7 )
      {
        if ( v36 && v40 )
        {
          EtwpLogContextSwapEvent(v40, BugCheckParameter1, BugCheckParameter1);
          goto LABEL_130;
        }
      }
      else if ( v36 && v40 )
      {
        EtwpLogContextSwapEvent(v40, BugCheckParameter1, 0LL);
      }
      if ( v7 && v41 )
      {
        EtwpLogContextSwapEvent(v41, 0LL, BugCheckParameter1);
      }
    }
  }
  else
  {
    v42 = 0;
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
    {
      if ( !*(_BYTE *)(BugCheckParameter1 + 792) )
      {
        v31 = KiSwapContext(BugCheckParameter1, (__int64)NextThread, (unsigned __int8)v30);
        KiAbProcessPostContextSwitch(BugCheckParameter1);
        goto LABEL_130;
      }
      v43 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
      {
        do
        {
          if ( (++v43 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v43);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(BugCheckParameter1 + 64) );
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
      {
        if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
        {
          _InterlockedOr(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0x40000u);
        }
        KiUpdateVPBackingThreadPriority(BugCheckParameter1, 0LL, (__int64)v27, 0);
        v42 = 1;
      }
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    }
    v31 = KiSwapContext(BugCheckParameter1, (__int64)NextThread, (unsigned __int8)v30);
    KiAbProcessPostContextSwitch(BugCheckParameter1);
    if ( v42 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0xFFFBFFFF);
    }
  }
LABEL_130:
  v44 = *(_QWORD *)(BugCheckParameter1 + 200);
  if ( _bittestandreset((signed __int32 *)(BugCheckParameter1 + 116), 9u)
    && !(unsigned __int8)KiCancelTimer(BugCheckParameter1 + 256, 1) )
  {
    *(_BYTE *)(BugCheckParameter1 + 481) = 4;
    *(_QWORD *)(BugCheckParameter1 + 264) = BugCheckParameter1 + 464;
    *(_QWORD *)(BugCheckParameter1 + 272) = BugCheckParameter1 + 464;
  }
  if ( v50 )
  {
    *v50 = *(_QWORD *)(BugCheckParameter1 + 976);
  }
  if ( v31 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
    }
    __writecr8(1uLL);
    KiDeliverApc(0, 0LL, 0LL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30);
  }
  __writecr8(v30);
  return v44;
}
