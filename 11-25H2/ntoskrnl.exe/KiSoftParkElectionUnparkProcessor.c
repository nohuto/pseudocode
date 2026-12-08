/*
 * XREFs of KiSoftParkElectionUnparkProcessor
 * Callers:
 *     KiSoftParkElectionDpcRoutine
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceParkTransition
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateThreadPriority
 *     memset_0
 */

void __fastcall KiSoftParkElectionUnparkProcessor(struct _KPRCB *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbp
  char v5; // r12
  __int64 *v6; // r13
  __int64 v7; // r14
  _BYTE *v10; // rax
  __int64 *v11; // r15
  __int64 v12; // r12
  __int64 v13; // rdi
  unsigned int v14; // r14d
  unsigned int v15; // r14d
  __int64 v16; // r14
  int i; // edi
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v19; // al
  unsigned __int64 *v20; // r9
  unsigned int v21; // edx
  unsigned __int8 *v22; // rax
  __int64 j; // r12
  char v24; // al
  struct _KPRCB *Prcb; // rdi
  unsigned __int8 TargetType; // al
  int *SchedulerAssist; // rcx
  unsigned __int8 v28; // al
  unsigned int SingleTargetIndex; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r14
  int v31; // ecx
  bool v32; // zf
  _DWORD *v33; // rcx
  __int64 Number; // r14
  unsigned int v35; // edx
  _KAFFINITY_EX *v36; // rbx
  unsigned __int64 v37; // rdi
  int v38; // r8d
  int v39; // r15d
  __int64 v40; // rdx
  char v41; // di
  __int64 v42; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v43; // [rsp+40h] [rbp-58h] BYREF
  char v44; // [rsp+A0h] [rbp+8h]
  char v45; // [rsp+A8h] [rbp+10h]

  StaticRescheduleContext = a1->StaticRescheduleContext;
  v5 = 0;
  v6 = a4;
  v44 = 0;
  v7 = a3;
  v45 = 0;
  v42 = a2 | 1;
  v10 = *(_BYTE **)(a2 + 36440);
  v11 = (__int64 *)(v10 + 8);
  if ( *v10 )
  {
    v12 = (unsigned __int8)*v10;
    do
    {
      v13 = *v11;
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 48), 0LL) )
      {
        do
        {
          if ( (++v14 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v14);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v13 + 48) );
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    v6 = a4;
    v5 = 0;
    v7 = a3;
  }
  if ( (*(_BYTE *)(a2 + 35) & 0x14) == 0x14 )
  {
    v37 = *(_QWORD *)(a2 + 200);
    _InterlockedXor64((volatile signed __int64 *)(v7 + 80), v37);
    KiAdjustReadyQueueScanOwnerOnParkingChange((struct _KPRCB *)a2, v7, 0LL);
    v39 = v38 + 1;
    LOBYTE(v40) = *(_BYTE *)(a2 + 35) & 0xCF;
    if ( ((unsigned __int8)v40 & (unsigned __int8)(v38 + 1)) != 0 )
    {
      v41 = 0;
      *(_BYTE *)(a2 + 35) = v40;
      v44 = 0;
      v15 = v38 + 1;
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(v7 + 8), v37);
      *(_BYTE *)(a2 + 35) = v40;
      v15 = v38 + 1;
      *(_BYTE *)(a2 + 14523) = v39;
      v41 = v38 + 1;
      v44 = v38;
      if ( (struct _KPRCB *)a2 != a1 )
      {
        v44 = v38 + 1;
      }
    }
    KiUpdateThreadPriority((struct _KPRCB *)a2, v40, *(struct _KTHREAD **)(a2 + 24), 0, v41);
    _InterlockedAdd16((volatile signed __int16 *)(MmWriteableSharedUserData + 874), v15);
    v45 = v15;
    if ( v41 )
    {
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext(StaticRescheduleContext, &v42, 0LL);
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, v6);
      v5 = 0;
      v16 = 0LL;
      for ( i = (DWORD1(xmmword_140FC7B50) >> 9) & 2;
            (unsigned int)v16 < StaticRescheduleContext->ProcessorCount;
            v16 = (unsigned int)(v39 + v16) )
      {
        v5 |= KiCommitRescheduleContextEntry(
                (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                      + 32 * v16
                                                      + 8 * (unsigned int)v16),
                a1,
                i,
                (struct _SINGLE_LIST_ENTRY *)v6);
      }
      v15 = 1;
      if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
      {
        CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
        v19 = CoreControlBlock->ScanStartIndex + 1;
        CoreControlBlock->ScanStartIndex = v19;
        if ( v19 >= CoreControlBlock->ProcessorCount )
        {
          CoreControlBlock->ScanStartIndex = 0;
        }
      }
    }
  }
  else
  {
    v15 = 1;
  }
  v20 = 0LL;
  v21 = 0;
  v43 = v42 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v15 & (unsigned int)v42) == 0 )
  {
    v20 = &v43;
    v21 = v15;
    do
    {
LABEL_26:
      _InterlockedAnd64((volatile signed __int64 *)(v20[--v21] + 48), 0LL);
    }
    while ( v21 );
    goto LABEL_27;
  }
  if ( (v15 & (unsigned int)v42) == 1 )
  {
    v22 = *(unsigned __int8 **)((v42 & 0xFFFFFFFFFFFFFFFEuLL) + 36440);
    v21 = *v22;
    v20 = (unsigned __int64 *)(v22 + 8);
  }
  if ( v21 )
  {
    goto LABEL_26;
  }
LABEL_27:
  v42 = 0LL;
  if ( v5 )
  {
    for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = v15 + (unsigned int)j )
    {
      v24 = StaticRescheduleContext->ProcessorEntries[j].___u6[0];
      Prcb = StaticRescheduleContext->ProcessorEntries[j].Prcb;
      if ( (v24 & 0x10) == 0 && ((v24 & 8) == 0 || !Prcb->IdleHalt) )
      {
        goto LABEL_34;
      }
      TargetType = a1->DeferredDispatchInterrupts.TargetType;
      if ( TargetType )
      {
        if ( TargetType != (_BYTE)v15 )
        {
          p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
          goto LABEL_49;
        }
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex != Prcb->Number )
        {
          p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
          a1->DeferredDispatchInterrupts.TargetType = 2;
          KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, SingleTargetIndex);
LABEL_49:
          KeAddGroupAffinityEx(&p_MultipleTargetAffinity->Count, Prcb->Group, Prcb->GroupSetMember);
          v15 = 1;
        }
      }
      else
      {
        a1->DeferredDispatchInterrupts.TargetType = v15;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
      }
LABEL_34:
      if ( (StaticRescheduleContext->ProcessorEntries[j].___u6[0] & 2) != 0 )
      {
        EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[j].NewThread, Prcb, 0LL);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[j].___u6[0] & 4) != 0 )
      {
        SchedulerAssist = (int *)Prcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          if ( a1->SchedulerAssist )
          {
            if ( a1 != Prcb )
            {
              v31 = *SchedulerAssist;
              if ( (v31 & 0x100000) != 0
                || (v31 & 0x40000) != 0
                && (unsigned __int8)v31 < StaticRescheduleContext->ProcessorEntries[j].KickPriority )
              {
                v32 = HvlpVirtualProcessorsIdentityMapped == 0;
                v33 = a1->SchedulerAssist;
                v33[3] = 2;
                Number = Prcb->Number;
                if ( v32 )
                {
                  LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                }
                v33[2] = Number;
                if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
                }
                __writemsr(0x400000C2u, (unsigned int)Number);
                v15 = 1;
              }
            }
          }
        }
      }
      if ( ((unsigned __int8)v15 & StaticRescheduleContext->ProcessorEntries[j].___u6[0]) != 0 )
      {
        _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[j].NewThread->KeReferenceCount);
      }
    }
  }
  if ( v44 )
  {
    v28 = a1->DeferredDispatchInterrupts.TargetType;
    if ( !v28 )
    {
      a1->DeferredDispatchInterrupts.TargetType = v15;
      a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(a2 + 36);
      goto LABEL_44;
    }
    if ( v28 == (_BYTE)v15 )
    {
      v35 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      if ( v35 == *(_DWORD *)(a2 + 36) )
      {
        goto LABEL_44;
      }
      a1->DeferredDispatchInterrupts.TargetType = 2;
      v36 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
      KeAddProcessorAffinityEx(&v36->Count, v35);
    }
    else
    {
      v36 = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
    }
    KeAddGroupAffinityEx(&v36->Count, *(unsigned __int8 *)(a2 + 208), *(_QWORD *)(a2 + 200));
  }
LABEL_44:
  if ( (WORD2(xmmword_140FC7B50) & 0x2000) != 0 )
  {
    if ( v45 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a3 + 120));
      EtwTraceParkTransition((struct _KPRCB *)a2, 0, 2);
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a3 + 120));
    }
  }
}
