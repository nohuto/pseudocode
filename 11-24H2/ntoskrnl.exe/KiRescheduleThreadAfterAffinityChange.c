/*
 * XREFs of KiRescheduleThreadAfterAffinityChange
 * Callers:
 *     KiSetAffinityThread
 *     KiUpdateThreadCpuSets
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeWakeAddressAll
 *     KiFlushSoftwareInterruptBatch
 *     KiPrepareReadyThreadForRescheduling
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KxWaitForLockChainValid
 *     memset_0
 */

void __fastcall KiRescheduleThreadAfterAffinityChange(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        struct _KPRCB *a5,
        _QWORD *a6,
        volatile signed __int64 *a7,
        volatile signed __int64 **a8,
        struct _SINGLE_LIST_ENTRY *a9)
{
  struct _KPRCB *CurrentPrcb; // rsi
  char v10; // r14
  volatile signed __int64 **v11; // r12
  volatile signed __int64 *v13; // r13
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  unsigned int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // rdx
  bool v19; // zf
  unsigned __int8 *v20; // r9
  unsigned int i; // edx
  unsigned __int8 *v22; // rax
  unsigned __int8 v23; // r10
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // ebx
  char v27; // r12
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v29; // al
  int v30; // ecx
  unsigned __int64 v31; // r9
  volatile signed __int64 **v32; // r8
  int v33; // edx
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // r15d
  unsigned __int8 v37; // al
  struct _KPRCB *Prcb; // rbx
  unsigned __int8 TargetType; // al
  int *SchedulerAssist; // rcx
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r14
  int v43; // ecx
  _DWORD *v44; // rcx
  __int64 Number; // r14
  int v46; // ebx
  unsigned int j; // r8d
  unsigned __int8 *v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  char v51; // [rsp+78h] [rbp+20h]

  CurrentPrcb = KeGetCurrentPrcb();
  v10 = 0;
  v11 = a8;
  v13 = a7;
  StaticRescheduleContext = 0LL;
  v51 = 0;
  if ( a4 == 1 )
  {
    v46 = *(char *)(a1 + 195);
    KiRemoveThreadFromAnyReadyQueue(a5, (__int64)a7, a1, *(_BYTE *)(a1 + 195));
    KiPrepareReadyThreadForRescheduling((struct _KTHREAD *)a1, v46, a9);
    goto LABEL_24;
  }
  if ( a4 == 2 )
  {
    if ( !a2 )
    {
      goto LABEL_24;
    }
    v16 = *((_DWORD *)KiGlobalState + a5->Number);
    v17 = *a2;
    v18 = v16 >> 6;
    if ( (unsigned int)v18 < v17 && ((*(_QWORD *)&a2[4 * v18 + 4] >> (v16 & 0x3F)) & 1) != 0 )
    {
      goto LABEL_24;
    }
    if ( *(_BYTE *)(a1 + 388) != 2 )
    {
      *(_BYTE *)(a1 + 112) |= 8u;
      goto LABEL_24;
    }
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0xCu);
    v19 = a5->NextThread == 0LL;
  }
  else
  {
    if ( a4 != 3 || !a2 )
    {
      goto LABEL_24;
    }
    v19 = (unsigned int)KeCheckProcessorAffinityEx(a2, a5->Number) == 0;
  }
  if ( v19 )
  {
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext(StaticRescheduleContext, a6, a1);
    v20 = 0LL;
    for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
    {
      v22 = &StaticRescheduleContext->ProcessorCount + 40 * i;
      if ( *((struct _KPRCB **)v22 + 2) == a5 )
      {
        v20 = v22 + 16;
        break;
      }
    }
    v20[34] |= 2u;
    v23 = v20[32];
    v24 = *(_QWORD *)v20;
    *((_QWORD *)v20 + 2) = *(_QWORD *)(*(_QWORD *)v20 + 24LL);
    v20[32] = v23 & 0xC0 | 5;
    v25 = *(_QWORD *)(v24 + 24);
    v20[33] &= ~1u;
    *((_QWORD *)v20 + 3) = v25;
    if ( (v23 & 2) != 0 )
    {
      for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
      {
        v48 = (unsigned __int8 *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j;
        if ( v48 != v20 )
        {
          v48[34] |= 2u;
          v49 = *(_QWORD *)v48;
          *((_QWORD *)v48 + 2) = *(_QWORD *)(*(_QWORD *)v48 + 24LL);
          v48[32] = v48[32] & 0xC0 | 5;
          v50 = *(_QWORD *)(v49 + 24);
          v48[33] &= ~1u;
          *((_QWORD *)v48 + 3) = v50;
        }
      }
      if ( (v23 & 2) != 0 )
      {
        StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)a9);
    v51 = 0;
    if ( (WORD2(xmmword_140FC7B10) & 0x400) != 0 )
    {
      v10 = 2;
    }
    v26 = 0;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      v27 = 0;
      do
      {
        v27 |= KiCommitRescheduleContextEntry(
                 (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                       + 32 * v26
                                                       + 8 * v26),
                 CurrentPrcb,
                 v10,
                 a9);
        ++v26;
      }
      while ( v26 < StaticRescheduleContext->ProcessorCount );
      v51 = v27;
      v11 = a8;
    }
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
      v29 = CoreControlBlock->ScanStartIndex + 1;
      CoreControlBlock->ScanStartIndex = v29;
      if ( v29 >= CoreControlBlock->ProcessorCount )
      {
        CoreControlBlock->ScanStartIndex = 0;
      }
    }
  }
LABEL_24:
  if ( !a5 )
  {
    goto LABEL_29;
  }
  v30 = *(_DWORD *)a6;
  v31 = *a6 & 0xFFFFFFFFFFFFFFFEuLL;
  a7 = (volatile signed __int64 *)v31;
  if ( (v30 & 1) == 0 )
  {
    v32 = &a7;
    v33 = 1;
    do
    {
LABEL_27:
      _InterlockedAnd64(v32[--v33] + 6, 0LL);
    }
    while ( v33 );
    goto LABEL_28;
  }
  v32 = (volatile signed __int64 **)(*(_QWORD *)(v31 + 36440) + 8LL);
  v33 = **(unsigned __int8 **)(v31 + 36440);
  if ( **(_BYTE **)(v31 + 36440) )
  {
    goto LABEL_27;
  }
LABEL_28:
  *a6 = 0LL;
LABEL_29:
  if ( !v13 )
  {
    goto LABEL_36;
  }
  if ( (KiVelocityFlags & 0x200000) != 0 )
  {
    _m_prefetchw(v11);
    v34 = (__int64)*v11;
    if ( !*v11 )
    {
      if ( v11 == (volatile signed __int64 **)_InterlockedCompareExchange64(v11[1], 0LL, (signed __int64)v11) )
      {
        goto LABEL_36;
      }
      v34 = KxWaitForLockChainValid((__int64 *)v11);
    }
    *v11 = 0LL;
    v35 = (__int64)v11[1];
    if ( (((unsigned __int8)v35 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v34 + 8), v35)) & 4) != 0 )
    {
      KeWakeAddressAll(v34 + 8);
    }
  }
  else
  {
    _InterlockedAnd64(v13, 0LL);
  }
LABEL_36:
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v51 )
  {
    v36 = 0;
    if ( !StaticRescheduleContext->ProcessorCount )
    {
LABEL_56:
      KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      return;
    }
    while ( 1 )
    {
      v37 = StaticRescheduleContext->ProcessorEntries[v36].___u6[0];
      Prcb = StaticRescheduleContext->ProcessorEntries[v36].Prcb;
      if ( (v37 & 0x10) == 0 && ((v37 & 8) == 0 || !Prcb->IdleHalt) )
      {
        goto LABEL_49;
      }
      TargetType = CurrentPrcb->DeferredDispatchInterrupts.TargetType;
      if ( TargetType )
      {
        if ( TargetType != 1 )
        {
          p_Count = &CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          goto LABEL_60;
        }
        SingleTargetIndex = CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex != Prcb->Number )
        {
          p_Count = &CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          CurrentPrcb->DeferredDispatchInterrupts.TargetType = 2;
          KeAddProcessorAffinityEx(
            &CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
            SingleTargetIndex);
LABEL_60:
          KeAddGroupAffinityEx(p_Count, Prcb->Group, Prcb->GroupSetMember);
        }
      }
      else
      {
        CurrentPrcb->DeferredDispatchInterrupts.TargetType = 1;
        CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
      }
LABEL_49:
      if ( (StaticRescheduleContext->ProcessorEntries[v36].___u6[0] & 2) != 0 )
      {
        EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v36].NewThread, Prcb, 0LL);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v36].___u6[0] & 4) != 0 )
      {
        SchedulerAssist = (int *)Prcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          if ( CurrentPrcb->SchedulerAssist )
          {
            if ( CurrentPrcb != Prcb )
            {
              v43 = *SchedulerAssist;
              if ( (v43 & 0x100000) != 0
                || (v43 & 0x40000) != 0
                && (unsigned __int8)v43 < StaticRescheduleContext->ProcessorEntries[v36].KickPriority )
              {
                v44 = CurrentPrcb->SchedulerAssist;
                v19 = HvlpVirtualProcessorsIdentityMapped == 0;
                v44[3] = 2;
                Number = Prcb->Number;
                if ( v19 )
                {
                  LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                }
                v44[2] = Number;
                if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
                }
                __writemsr(0x400000C2u, (unsigned int)Number);
              }
            }
          }
        }
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v36].___u6[0] & 1) != 0 )
      {
        _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v36].NewThread->KeReferenceCount);
      }
      if ( ++v36 >= (unsigned int)StaticRescheduleContext->ProcessorCount )
      {
        goto LABEL_56;
      }
    }
  }
}
