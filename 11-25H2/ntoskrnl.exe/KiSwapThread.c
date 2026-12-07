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

__int64 __fastcall KiSwapThread(ULONG_PTR BugCheckParameter1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r12
  _KCORE_CONTROL_BLOCK *v8; // rax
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
  _KTHREAD *v21; // rdi
  unsigned __int64 *v22; // r8
  int v23; // edx
  unsigned __int64 v24; // r9
  _KSCHEDULER_SUBNODE *v25; // rdx
  unsigned __int64 v26; // rcx
  unsigned __int64 *v27; // r8
  int v28; // edx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // r14
  char v31; // bp
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v34; // eax
  __int64 v35; // rdx
  unsigned __int32 v36; // ett
  __int64 v37; // rdx
  __int64 v38; // rbx
  __int64 v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // rdi
  __int64 v42; // rdi
  __int64 v43; // rsi
  char v44; // si
  unsigned int v45; // ebx
  __int64 v46; // rbx
  unsigned __int64 v48; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v49; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v50; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v51; // [rsp+98h] [rbp+10h] BYREF
  _QWORD *v52; // [rsp+A0h] [rbp+18h]
  unsigned __int64 v53; // [rsp+A8h] [rbp+20h] BYREF

  v52 = a3;
  if ( *(_QWORD *)(a2 + 11528) )
  {
    KiProcessThreadWaitList(a2, 1LL, 0LL);
  }
  KiAbProcessPreContextSwitch(BugCheckParameter1, 0LL);
  KiCaptureTotalCyclesCurrentThread((struct _KPRCB *)a2, BugCheckParameter1, v5);
  v7 = 0LL;
  *(_DWORD *)(BugCheckParameter1 + 84) = (*(_DWORD *)(BugCheckParameter1 + 80) >> 1)
                                       + (*(_DWORD *)(BugCheckParameter1 + 84) >> 1);
  *(_DWORD *)(BugCheckParameter1 + 80) = 0;
  v50 = a2 | 1;
  v8 = *(_KCORE_CONTROL_BLOCK **)(a2 + 36440);
  Prcbs = v8->Prcbs;
  if ( v8->ProcessorCount )
  {
    ProcessorCount = v8->ProcessorCount;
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
  v51 = 0LL;
  KiUpdateGroupSchedulingRank(BugCheckParameter1, (struct _KPRCB *)a2, v6, 0, (struct _SINGLE_LIST_ENTRY **)&v51);
  if ( v51 )
  {
    v13 = 0LL;
    v14 = 0;
    v15 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
    v53 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v50 & 1) != 0 )
    {
      if ( (v50 & 1) == 1 )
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
      v13 = &v53;
      v14 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v13[--v14] + 48), 0LL);
    }
    while ( v14 );
LABEL_23:
    KiProcessScbTracingList(a2, &v51);
    v16 = *(_KCORE_CONTROL_BLOCK **)(a2 + 36440);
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
  v21 = KiSearchForNewThread((struct _KPRCB *)a2, 0, (__int64 *)&v50);
  if ( v21 == *(_KTHREAD **)(a2 + 24) && KeHeteroSystem && !KeHeteroSystemVirtual && !*(_BYTE *)(a2 + 14523) )
  {
    v22 = 0LL;
    v23 = 0;
    v24 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
    v48 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v50 & 1) != 0 )
    {
      if ( (v50 & 1) == 1 )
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
      v22 = &v48;
      v23 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v22[--v23] + 48), 0LL);
    }
    while ( v23 );
LABEL_46:
    v50 = 0LL;
    KiSendHeteroRescheduleIntRequest((_QWORD *)a2);
    KiAcquirePrcbLocksForIsolationUnit(a2, 0, &v50);
    v21 = *(_KTHREAD **)(a2 + 16);
  }
  if ( v21 == *(_KTHREAD **)(a2 + 24) || v21 == (_KTHREAD *)BugCheckParameter1 || !v21->Running )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 8) = v21;
    if ( v21->WaitBlockFill6[68] == 1 )
    {
      v21->ReadyTime += SharedUserData.TickCount.LowPart - v21->WaitBlock[2].SpareLong;
    }
    v21->WaitBlockFill6[68] = 2;
    v25 = *(_KSCHEDULER_SUBNODE **)(a2 + 192);
    v26 = *(_QWORD *)(a2 + 200);
    if ( (v25->StealableStandbyThreads & v26) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)&v25->StealableStandbyThreads, ~v26);
    }
  }
  else
  {
    v21 = *(_KTHREAD **)(a2 + 24);
    *(_QWORD *)(a2 + 8) = v21;
    if ( v21->WaitBlockFill6[68] == 1 )
    {
      v21->ReadyTime += SharedUserData.TickCount.LowPart - v21->WaitBlock[2].SpareLong;
    }
    v21->WaitBlockFill6[68] = 2;
  }
  v27 = 0LL;
  v28 = 0;
  v29 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
  v49 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v50 & 1) == 0 )
  {
    v27 = &v49;
    v28 = 1;
    do
    {
LABEL_63:
      _InterlockedAnd64((volatile signed __int64 *)(v27[--v28] + 48), 0LL);
    }
    while ( v28 );
    goto LABEL_64;
  }
  if ( (v50 & 1) == 1 )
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
  v50 = 0LL;
  if ( (_KTHREAD *)BugCheckParameter1 == v21 )
  {
    v31 = v21->ApcState.KernelApcPending && !v21->SpecialApcDisable && !(_BYTE)v30;
    _disable();
    KiStartThreadCycleAccumulation(a2, (__int64)v21, 0);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v34 = *SchedulerAssist;
      do
      {
        v35 = v34;
        LODWORD(v35) = v34 & 0xFFDFFFFF;
        v36 = v34;
        v34 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v34 & 0xFFDFFFFF, v34);
      }
      while ( v36 != v34 );
      if ( (v34 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v35, SchedulerAssist);
      }
    }
    _enable();
    KiAbProcessPostContextSwitch(BugCheckParameter1);
    if ( (*((_DWORD *)&v21->0 + 1) & 0x800) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&v21->116 + 1, 0xBu);
      KiInsertDeferredPreemptionApc(a2, (__int64)v21, 0);
    }
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 4) != 0 )
    {
      v38 = *(_QWORD *)(BugCheckParameter1 + 1688);
      if ( v38 == -3 )
      {
        v38 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1520LL);
      }
      else if ( v38 )
      {
        do
        {
          if ( *(_QWORD *)(v38 + 1504) )
          {
            break;
          }
          v38 = *(_QWORD *)(v38 + 1304);
        }
        while ( v38 );
      }
      else
      {
        v38 = 0LL;
      }
      v39 = *(_QWORD *)(BugCheckParameter1 + 1688);
      if ( v39 == -3 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1520LL);
      }
      else if ( v39 )
      {
        while ( v39 && !*(_QWORD *)(v39 + 1504) )
        {
          v39 = *(_QWORD *)(v39 + 1304);
        }
        v7 = v39;
      }
      v40 = &PspHostSiloGlobals;
      v41 = &PspHostSiloGlobals;
      if ( v38 )
      {
        v41 = *(_QWORD **)(v38 + 1504);
      }
      v42 = v41[104];
      if ( v7 )
      {
        v40 = *(_QWORD **)(v7 + 1504);
      }
      v43 = v40[104];
      if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4848) & 4) != 0 )
      {
        EtwpCoverageSamplerContextSwap((_KTHREAD *)BugCheckParameter1);
      }
      EtwpLogContextSwapEvent(EtwpHostSiloState, BugCheckParameter1, BugCheckParameter1);
      if ( v38 == v7 )
      {
        if ( v38 && v42 )
        {
          EtwpLogContextSwapEvent(v42, BugCheckParameter1, BugCheckParameter1);
          goto LABEL_130;
        }
      }
      else if ( v38 && v42 )
      {
        EtwpLogContextSwapEvent(v42, BugCheckParameter1, 0LL);
      }
      if ( v7 && v43 )
      {
        EtwpLogContextSwapEvent(v43, 0LL, BugCheckParameter1);
      }
    }
  }
  else
  {
    v44 = 0;
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
    {
      if ( !*(_BYTE *)(BugCheckParameter1 + 792) )
      {
        v31 = KiSwapContext(BugCheckParameter1, v21, (unsigned __int8)v30);
        KiAbProcessPostContextSwitch(BugCheckParameter1);
        goto LABEL_130;
      }
      v45 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
      {
        do
        {
          if ( (++v45 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v45);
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
        v44 = 1;
      }
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    }
    v31 = KiSwapContext(BugCheckParameter1, v21, (unsigned __int8)v30);
    KiAbProcessPostContextSwitch(BugCheckParameter1);
    if ( v44 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0xFFFBFFFF);
    }
  }
LABEL_130:
  v46 = *(_QWORD *)(BugCheckParameter1 + 200);
  if ( _bittestandreset((signed __int32 *)(BugCheckParameter1 + 116), 9u)
    && !(unsigned __int8)KiCancelTimer(BugCheckParameter1 + 256, 1) )
  {
    *(_BYTE *)(BugCheckParameter1 + 481) = 4;
    *(_QWORD *)(BugCheckParameter1 + 264) = BugCheckParameter1 + 464;
    *(_QWORD *)(BugCheckParameter1 + 272) = BugCheckParameter1 + 464;
  }
  if ( v52 )
  {
    *v52 = *(_QWORD *)(BugCheckParameter1 + 976);
  }
  if ( v31 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v37) = 1;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v37);
    }
    __writecr8(1uLL);
    KiDeliverApc(0LL, 0LL, 0LL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v30);
  }
  __writecr8(v30);
  return v46;
}
