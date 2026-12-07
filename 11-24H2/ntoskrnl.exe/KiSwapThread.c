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
 *     Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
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
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiResumeThreadCycleAccumulation
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequest
 *     KiSwapContext
 *     KiUpdateGroupSchedulingRank
 *     KiUpdateVPBackingThreadPriority
 *     PsGetEffectiveServerSilo
 */

__int64 __fastcall KiSwapThread(ULONG_PTR BugCheckParameter1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  _KCORE_CONTROL_BLOCK *v7; // rax
  _KPRCB **Prcbs; // rsi
  __int64 ProcessorCount; // rbp
  _KPRCB *v10; // rbx
  unsigned int v11; // edi
  _KTHREAD *v12; // rbp
  _KTHREAD **v13; // rbx
  _KSCHEDULER_SUBNODE *v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 *v16; // r8
  int v17; // edx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rbx
  char v20; // di
  char v21; // si
  __int64 v22; // rdx
  __int64 v23; // rdi
  _EJOB *v25; // rcx
  PESILO EffectiveServerSilo; // rdi
  _EJOB *v27; // rcx
  PESILO v28; // r14
  _ESERVERSILO_GLOBALS *v29; // rax
  _ESERVERSILO_GLOBALS *ServerSiloGlobals; // rbp
  _ETW_SILODRIVERSTATE *EtwSiloState; // rbp
  _ETW_SILODRIVERSTATE *v32; // r15
  unsigned int v33; // esi
  unsigned __int64 v34; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v35; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v36; // [rsp+88h] [rbp+20h] BYREF

  if ( *(_QWORD *)(a2 + 11528) )
  {
    KiProcessThreadWaitList((struct _KPRCB *)a2, 1, 0, 2);
  }
  KiAbProcessPreContextSwitch(BugCheckParameter1, 0LL);
  KiCaptureTotalCyclesCurrentThread((struct _KPRCB *)a2, BugCheckParameter1);
  *(_DWORD *)(BugCheckParameter1 + 84) = (*(_DWORD *)(BugCheckParameter1 + 80) >> 1)
                                       + (*(_DWORD *)(BugCheckParameter1 + 84) >> 1);
  *(_DWORD *)(BugCheckParameter1 + 80) = 0;
  v34 = a2 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  v7 = *(_KCORE_CONTROL_BLOCK **)(a2 + 36440);
  Prcbs = v7->Prcbs;
  if ( v7->ProcessorCount )
  {
    ProcessorCount = v7->ProcessorCount;
    do
    {
      v10 = *Prcbs;
      v11 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v10->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v11 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v11);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v10->PrcbLock );
      }
      ++Prcbs;
      --ProcessorCount;
    }
    while ( ProcessorCount );
  }
  v35 = 0LL;
  KiUpdateGroupSchedulingRank(BugCheckParameter1, (struct _KPRCB *)a2, v6, 0, (struct _SINGLE_LIST_ENTRY **)&v35);
  if ( v35 )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v34);
    KiProcessScbTracingList(a2, &v35);
    KiAcquirePrcbLocksForIsolationUnit(a2, 1, &v34);
  }
  v12 = KiSearchForNewThread((struct _KPRCB *)a2, 0, (__int64 *)&v34);
  v13 = (_KTHREAD **)(a2 + 24);
  if ( !(unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() )
  {
    if ( v12 == *(_KTHREAD **)(a2 + 24) )
    {
      v13 = (_KTHREAD **)(a2 + 24);
      if ( KeHeteroSystem )
      {
        v13 = (_KTHREAD **)(a2 + 24);
        if ( !KeHeteroSystemVirtual )
        {
          KiReleasePrcbLocksForIsolationUnit((__int64 *)&v34);
          KiSendHeteroRescheduleIntRequest((_QWORD *)a2);
          KiAcquirePrcbLocksForIsolationUnit(a2, 0, &v34);
          v12 = *(_KTHREAD **)(a2 + 16);
          v13 = (_KTHREAD **)(a2 + 24);
        }
      }
    }
LABEL_25:
    if ( v12 == *v13 )
    {
      goto LABEL_26;
    }
    goto LABEL_12;
  }
  if ( v12 == *v13 )
  {
    if ( KeHeteroSystem && !KeHeteroSystemVirtual && !*(_BYTE *)(a2 + 14523) )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v34);
      KiSendHeteroRescheduleIntRequest((_QWORD *)a2);
      KiAcquirePrcbLocksForIsolationUnit(a2, 0, &v34);
      v12 = *(_KTHREAD **)(a2 + 16);
    }
    goto LABEL_25;
  }
LABEL_12:
  if ( v12 != (_KTHREAD *)BugCheckParameter1 && v12->Running )
  {
    v12 = *v13;
    *(_QWORD *)(a2 + 8) = *v13;
    if ( v12->WaitBlockFill6[68] == 1 )
    {
      v12->ReadyTime += SharedUserData.TickCount.LowPart - v12->WaitBlock[2].SpareLong;
    }
    v12->WaitBlockFill6[68] = 2;
    goto LABEL_30;
  }
LABEL_26:
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = v12;
  if ( v12->WaitBlockFill6[68] == 1 )
  {
    v12->ReadyTime += SharedUserData.TickCount.LowPart - v12->WaitBlock[2].SpareLong;
  }
  v12->WaitBlockFill6[68] = 2;
  v14 = *(_KSCHEDULER_SUBNODE **)(a2 + 192);
  v15 = *(_QWORD *)(a2 + 200);
  if ( (v14->StealableStandbyThreads & v15) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)&v14->StealableStandbyThreads, ~v15);
  }
LABEL_30:
  v16 = 0LL;
  v17 = 0;
  v18 = v34 & 0xFFFFFFFFFFFFFFFEuLL;
  v36 = v34 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v34 & 1) == 0 )
  {
    v16 = &v36;
    v17 = 1;
    do
    {
LABEL_34:
      _InterlockedAnd64((volatile signed __int64 *)(v16[--v17] + 48), 0LL);
    }
    while ( v17 );
    goto LABEL_35;
  }
  if ( (v34 & 1) == 1 )
  {
    v16 = (unsigned __int64 *)(*(_QWORD *)(v18 + 36440) + 8LL);
    v17 = **(unsigned __int8 **)(v18 + 36440);
  }
  if ( v17 )
  {
    goto LABEL_34;
  }
LABEL_35:
  v19 = *(unsigned __int8 *)(BugCheckParameter1 + 390);
  v34 = 0LL;
  if ( (_KTHREAD *)BugCheckParameter1 == v12 )
  {
    v21 = v12->ApcState.KernelApcPending && !v12->SpecialApcDisable && !(_BYTE)v19;
    KiResumeThreadCycleAccumulation(a2, (__int64)v12, 0);
    KiAbProcessPostContextSwitch(BugCheckParameter1);
    if ( (*((_DWORD *)&v12->0 + 1) & 0x800) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&v12->116 + 1, 0xBu);
      KiInsertDeferredPreemptionApc(a2, (__int64)v12, 0);
    }
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 4) != 0 )
    {
      v25 = *(_EJOB **)(BugCheckParameter1 + 1688);
      if ( v25 == (_EJOB *)-3LL )
      {
        EffectiveServerSilo = *(PESILO *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1520LL);
      }
      else
      {
        EffectiveServerSilo = PsGetEffectiveServerSilo(v25);
      }
      v27 = *(_EJOB **)(BugCheckParameter1 + 1688);
      if ( v27 == (_EJOB *)-3LL )
      {
        v28 = *(PESILO *)(*(_QWORD *)(BugCheckParameter1 + 544) + 1520LL);
      }
      else
      {
        v28 = PsGetEffectiveServerSilo(v27);
      }
      v29 = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
      if ( EffectiveServerSilo )
      {
        ServerSiloGlobals = EffectiveServerSilo->ServerSiloGlobals;
      }
      else
      {
        ServerSiloGlobals = (_ESERVERSILO_GLOBALS *)&PspHostSiloGlobals;
      }
      EtwSiloState = ServerSiloGlobals->EtwSiloState;
      if ( v28 )
      {
        v29 = v28->ServerSiloGlobals;
      }
      v32 = v29->EtwSiloState;
      if ( EtwpHostSiloState != -4844 && (*(_DWORD *)(EtwpHostSiloState + 4848) & 4) != 0 )
      {
        EtwpCoverageSamplerContextSwap((_KTHREAD *)BugCheckParameter1);
      }
      EtwpLogContextSwapEvent(EtwpHostSiloState, BugCheckParameter1, BugCheckParameter1);
      if ( EffectiveServerSilo == v28 )
      {
        if ( EffectiveServerSilo && EtwSiloState )
        {
          EtwpLogContextSwapEvent(EtwSiloState, BugCheckParameter1, BugCheckParameter1);
          goto LABEL_38;
        }
      }
      else if ( EffectiveServerSilo && EtwSiloState )
      {
        EtwpLogContextSwapEvent(EtwSiloState, BugCheckParameter1, 0LL);
      }
      if ( v28 && v32 )
      {
        EtwpLogContextSwapEvent(v32, 0LL, BugCheckParameter1);
      }
    }
  }
  else
  {
    v20 = 0;
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
    {
      if ( !*(_BYTE *)(BugCheckParameter1 + 792) )
      {
        v21 = KiSwapContext(BugCheckParameter1, v12, (unsigned __int8)v19);
        KiAbProcessPostContextSwitch(BugCheckParameter1);
        goto LABEL_38;
      }
      v33 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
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
        while ( *(_QWORD *)(BugCheckParameter1 + 64) );
      }
      if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 && *(_BYTE *)(BugCheckParameter1 + 388) == 5 )
      {
        if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
        {
          _InterlockedOr(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0x40000u);
        }
        KiUpdateVPBackingThreadPriority(BugCheckParameter1, 0LL, (__int64)v16, 0);
        v20 = 1;
      }
      *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    }
    v21 = KiSwapContext(BugCheckParameter1, v12, (unsigned __int8)v19);
    KiAbProcessPostContextSwitch(BugCheckParameter1);
    if ( v20 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(BugCheckParameter1 + 968), 0xFFFBFFFF);
    }
  }
LABEL_38:
  v23 = *(_QWORD *)(BugCheckParameter1 + 200);
  if ( _bittestandreset((signed __int32 *)(BugCheckParameter1 + 116), 9u)
    && !(unsigned __int8)KiCancelTimer(BugCheckParameter1 + 256, 1) )
  {
    *(_BYTE *)(BugCheckParameter1 + 481) = 4;
    *(_QWORD *)(BugCheckParameter1 + 264) = BugCheckParameter1 + 464;
    *(_QWORD *)(BugCheckParameter1 + 272) = BugCheckParameter1 + 464;
  }
  if ( a3 )
  {
    *a3 = *(_QWORD *)(BugCheckParameter1 + 976);
  }
  if ( v21 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v22) = 1;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
    }
    __writecr8(1uLL);
    KiDeliverApc(0LL, 0LL, 0LL);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v19);
  }
  __writecr8(v19);
  return v23;
}
