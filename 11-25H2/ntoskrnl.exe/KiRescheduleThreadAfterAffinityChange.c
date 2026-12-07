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
        __int64 a7,
        volatile signed __int64 **a8,
        struct _SINGLE_LIST_ENTRY *a9)
{
  struct _KPRCB *CurrentPrcb; // rsi
  char v10; // r14
  volatile signed __int64 **v11; // r12
  struct _KPRCB *v13; // r15
  char v15; // r13
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rdi
  unsigned int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // rdx
  bool v20; // zf
  _BYTE *v21; // r9
  unsigned int i; // edx
  struct _KPRCB **v23; // rax
  char v24; // r10
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int k; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v29; // al
  _QWORD *v30; // r10
  int v31; // ecx
  struct _KPRCB *v32; // r9
  struct _KPRCB **Prcbs; // r8
  int ProcessorCount; // edx
  __int64 v35; // rax
  __int64 v36; // rdx
  int v37; // r15d
  char v38; // al
  __int64 Prcb; // rbx
  unsigned __int8 TargetType; // al
  int *v41; // rcx
  unsigned int SingleTargetIndex; // edx
  unsigned __int16 *p_Count; // r14
  int v44; // ecx
  _DWORD *SchedulerAssist; // rcx
  __int64 v46; // r14
  int v47; // ebx
  unsigned int j; // r8d
  _BYTE *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v10 = 0;
  v11 = a8;
  v13 = a5;
  v15 = 0;
  StaticRescheduleContext = 0LL;
  if ( a4 == 1 )
  {
    v47 = *(char *)(a1 + 195);
    KiRemoveThreadFromAnyReadyQueue(a5, a7, a1, *(_BYTE *)(a1 + 195));
    KiPrepareReadyThreadForRescheduling(a1, v47, (__int64 *)a9);
    goto LABEL_22;
  }
  if ( a4 == 2 )
  {
    if ( !a2 )
    {
      goto LABEL_22;
    }
    v17 = *((_DWORD *)KiGlobalState + a5->Number);
    v18 = *a2;
    v19 = v17 >> 6;
    if ( (unsigned int)v19 < v18 && ((*(_QWORD *)&a2[4 * v19 + 4] >> (v17 & 0x3F)) & 1) != 0 )
    {
      goto LABEL_22;
    }
    if ( *(_BYTE *)(a1 + 388) != 2 )
    {
      *(_BYTE *)(a1 + 112) |= 8u;
      goto LABEL_22;
    }
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0xCu);
    v20 = v13->NextThread == 0LL;
  }
  else
  {
    if ( a4 != 3 || !a2 )
    {
      goto LABEL_22;
    }
    v20 = (unsigned int)KeCheckProcessorAffinityEx(a2, a5->Number) == 0;
  }
  if ( v20 )
  {
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext((__int64)StaticRescheduleContext, a6, a1);
    v21 = 0LL;
    for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
    {
      v23 = (struct _KPRCB **)((char *)StaticRescheduleContext + 40 * i);
      if ( v23[2] == v13 )
      {
        v21 = v23 + 2;
        break;
      }
    }
    v21[34] |= 2u;
    v24 = v21[32];
    v25 = *(_QWORD *)v21;
    *((_QWORD *)v21 + 2) = *(_QWORD *)(*(_QWORD *)v21 + 24LL);
    v21[32] = v24 & 0xC0 | 5;
    v26 = *(_QWORD *)(v25 + 24);
    v21[33] &= ~1u;
    *((_QWORD *)v21 + 3) = v26;
    if ( (v24 & 2) != 0 )
    {
      for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
      {
        v49 = (char *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j;
        if ( v49 != v21 )
        {
          v49[34] |= 2u;
          v50 = *(_QWORD *)v49;
          *((_QWORD *)v49 + 2) = *(_QWORD *)(*(_QWORD *)v49 + 24LL);
          v49[32] = v49[32] & 0xC0 | 5;
          v51 = *(_QWORD *)(v50 + 24);
          v49[33] &= ~1u;
          *((_QWORD *)v49 + 3) = v51;
        }
      }
      if ( (v24 & 2) != 0 )
      {
        StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)a9);
    if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
    {
      v10 = 2;
    }
    for ( k = 0; k < StaticRescheduleContext->ProcessorCount; ++k )
    {
      v15 |= KiCommitRescheduleContextEntry(
               (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * k + 8 * k),
               CurrentPrcb,
               v10,
               a9);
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
LABEL_22:
  if ( !v13 )
  {
    goto LABEL_27;
  }
  v30 = a6;
  v31 = *(_DWORD *)a6;
  v32 = (struct _KPRCB *)(*a6 & 0xFFFFFFFFFFFFFFFEuLL);
  a5 = v32;
  if ( (v31 & 1) == 0 )
  {
    Prcbs = &a5;
    ProcessorCount = 1;
    do
    {
LABEL_25:
      _InterlockedAnd64((volatile signed __int64 *)&Prcbs[--ProcessorCount]->PrcbLock, 0LL);
    }
    while ( ProcessorCount );
    goto LABEL_26;
  }
  Prcbs = v32->CoreControlBlock->Prcbs;
  ProcessorCount = v32->CoreControlBlock->ProcessorCount;
  if ( v32->CoreControlBlock->ProcessorCount )
  {
    goto LABEL_25;
  }
LABEL_26:
  *v30 = 0LL;
LABEL_27:
  if ( !a7 )
  {
    goto LABEL_33;
  }
  _m_prefetchw(v11);
  v35 = (__int64)*v11;
  if ( !*v11 )
  {
    if ( v11 == (volatile signed __int64 **)_InterlockedCompareExchange64(v11[1], 0LL, (signed __int64)v11) )
    {
      goto LABEL_33;
    }
    v35 = KxWaitForLockChainValid((__int64 *)v11);
  }
  *v11 = 0LL;
  v36 = (__int64)v11[1];
  if ( (((unsigned __int8)v36 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v35 + 8), v36)) & 4) != 0 )
  {
    KeWakeAddressAll(v35 + 8);
  }
LABEL_33:
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v15 )
  {
    v37 = 0;
    if ( !StaticRescheduleContext->ProcessorCount )
    {
LABEL_52:
      KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      return;
    }
    while ( 1 )
    {
      v38 = StaticRescheduleContext->ProcessorEntries[v37].___u6[0];
      Prcb = (__int64)StaticRescheduleContext->ProcessorEntries[v37].Prcb;
      if ( (v38 & 0x10) == 0 && ((v38 & 8) == 0 || !*(_BYTE *)(Prcb + 7)) )
      {
        goto LABEL_45;
      }
      TargetType = CurrentPrcb->DeferredDispatchInterrupts.TargetType;
      if ( TargetType )
      {
        if ( TargetType != 1 )
        {
          p_Count = &CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          goto LABEL_56;
        }
        SingleTargetIndex = CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex != *(_DWORD *)(Prcb + 36) )
        {
          p_Count = &CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count;
          CurrentPrcb->DeferredDispatchInterrupts.TargetType = 2;
          KeAddProcessorAffinityEx(
            &CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
            SingleTargetIndex);
LABEL_56:
          KeAddGroupAffinityEx(p_Count, *(unsigned __int8 *)(Prcb + 208), *(_QWORD *)(Prcb + 200));
        }
      }
      else
      {
        CurrentPrcb->DeferredDispatchInterrupts.TargetType = 1;
        CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(Prcb + 36);
      }
LABEL_45:
      if ( (StaticRescheduleContext->ProcessorEntries[v37].___u6[0] & 2) != 0 )
      {
        EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v37].NewThread, Prcb, 0LL);
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v37].___u6[0] & 4) != 0 )
      {
        v41 = *(int **)(Prcb + 36536);
        if ( v41 )
        {
          if ( CurrentPrcb->SchedulerAssist )
          {
            if ( CurrentPrcb != (struct _KPRCB *)Prcb )
            {
              v44 = *v41;
              if ( (v44 & 0x100000) != 0
                || (v44 & 0x40000) != 0
                && (unsigned __int8)v44 < StaticRescheduleContext->ProcessorEntries[v37].KickPriority )
              {
                SchedulerAssist = CurrentPrcb->SchedulerAssist;
                v20 = HvlpVirtualProcessorsIdentityMapped == 0;
                SchedulerAssist[3] = 2;
                v46 = *(unsigned int *)(Prcb + 36);
                if ( v20 )
                {
                  LODWORD(v46) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * v46 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v46] << 6);
                }
                SchedulerAssist[2] = v46;
                if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
                {
                  EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(Prcb + 36), 2);
                }
                __writemsr(0x400000C2u, (unsigned int)v46);
              }
            }
          }
        }
      }
      if ( (StaticRescheduleContext->ProcessorEntries[v37].___u6[0] & 1) != 0 )
      {
        _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v37].NewThread->KeReferenceCount);
      }
      if ( ++v37 >= (unsigned int)StaticRescheduleContext->ProcessorCount )
      {
        goto LABEL_52;
      }
    }
  }
}
