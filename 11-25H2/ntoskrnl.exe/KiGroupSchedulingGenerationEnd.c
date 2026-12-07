/*
 * XREFs of KiGroupSchedulingGenerationEnd
 * Callers:
 *     KiGroupSchedulingQuantumEnd
 * Callees:
 *     ?KiAdjustRescheduleContextEntryForThreadRemoval@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@EE@Z
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     EtwTraceReadyQueueInsertion
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddProcessorToSoftwareInterruptBatch
 *     KiAddThreadToPrcbQueue
 *     KiCaptureTotalCyclesCurrentThread
 *     KiFlushSoftwareInterruptBatch
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiProcessScbTracingList
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiResumeThreadCycleAccumulation
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiTransitionSchedulingGroupGeneration
 *     memset_0
 */

void __fastcall KiGroupSchedulingGenerationEnd(struct _KPRCB *a1, __int64 *a2, unsigned __int64 a3)
{
  _KTHREAD *CurrentThread; // r13
  __int64 *v4; // r12
  _KTHREAD *IdleThread; // rbx
  __int64 v8; // rdx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rsi
  _KTHREAD *v10; // rdi
  char v11; // r15
  __int64 v12; // rdi
  int m; // ebx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v15; // al
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  __int64 v17; // rbx
  _KTHREAD *NextThread; // rax
  _KTHREAD *v19; // r13
  char v20; // r8
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v21; // rbx
  _KPRCB *v22; // rax
  char v23; // r11
  _KTHREAD *v24; // rcx
  unsigned __int8 v25; // dl
  __int64 v26; // r10
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v27; // r9
  int v28; // eax
  __int64 NewThread; // rcx
  _KPRCB *v30; // r15
  bool v31; // zf
  unsigned __int64 v32; // rax
  __int64 SmtIsolationThread; // r12
  __int64 v34; // rcx
  char v35; // al
  char v36; // al
  char v37; // cl
  char v38; // al
  __int64 v39; // r12
  char v40; // al
  struct _KPRCB *v41; // rbx
  unsigned __int8 TargetType; // al
  int *SchedulerAssist; // rcx
  unsigned int SingleTargetIndex; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r15
  int v46; // ecx
  _DWORD *v47; // rcx
  __int64 Number; // r15
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v49; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v50; // r10
  struct _KTHREAD *v51; // rdx
  _KPRCB *v52; // r8
  _KTHREAD *v53; // rax
  int Priority; // r8d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v56; // r10
  struct _KTHREAD *AllCompareThreadStateFlags; // rdx
  _KPRCB *Prcb; // r8
  _KTHREAD *v59; // rax
  __int64 i; // r11
  __int64 v61; // rcx
  char v62; // cl
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v63; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v64; // rcx
  __int64 j; // r15
  __int64 k; // r11
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v67; // rcx
  struct _SINGLE_LIST_ENTRY v68; // [rsp+30h] [rbp-20h] BYREF
  __int64 v69; // [rsp+38h] [rbp-18h] BYREF
  __int64 v70; // [rsp+40h] [rbp-10h] BYREF
  _KTHREAD *v71; // [rsp+48h] [rbp-8h]
  char v72; // [rsp+90h] [rbp+40h]
  int v74; // [rsp+A8h] [rbp+58h] BYREF

  CurrentThread = a1->CurrentThread;
  v4 = a2;
  IdleThread = a1->IdleThread;
  v74 = 0;
  v69 = 0LL;
  v71 = CurrentThread;
  v72 = CurrentThread == IdleThread;
  KiCaptureTotalCyclesCurrentThread(a1, (__int64)CurrentThread, a3);
  if ( CurrentThread != IdleThread )
  {
    goto LABEL_2;
  }
  NextThread = a1->NextThread;
  if ( !NextThread || NextThread == a1->IdleThread )
  {
    if ( (a1->IdleState & 1) != 0 )
    {
LABEL_15:
      __fastfail(0x1Eu);
    }
  }
  else if ( (a1->IdleState & 1) == 0 )
  {
    goto LABEL_15;
  }
LABEL_2:
  KiTransitionSchedulingGroupGeneration(a1, v8, a3, 0, &v69);
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v68.Next = 0LL;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)StaticRescheduleContext, v4, 0LL);
  v10 = a1->NextThread;
  if ( v10 && !KiIsPrcbThread((__int64)a1->NextThread) )
  {
    v19 = a1->CurrentThread;
    v70 = 0LL;
    if ( (*((_DWORD *)&v19->0 + 1) & 0x1000) != 0 || v19 == a1->SmtIsolationThread )
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
      v56 = RescheduleContextEntryForPrcb;
      AllCompareThreadStateFlags = (struct _KTHREAD *)RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
      Prcb = RescheduleContextEntryForPrcb->Prcb;
      if ( ((unsigned __int8)AllCompareThreadStateFlags & 0x20) == 0 )
      {
        RescheduleContextEntryForPrcb->___u5[0] |= 1u;
      }
      RescheduleContextEntryForPrcb->___u5[0] &= ~2u;
      RescheduleContextEntryForPrcb->CompareThread = Prcb->IdleThread;
      RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = (unsigned __int8)AllCompareThreadStateFlags & 0xC0 | 5;
      v59 = Prcb->IdleThread;
      *((_BYTE *)&v56->0 + 1) &= ~1u;
      v56->NewThread = v59;
      if ( ((unsigned __int8)AllCompareThreadStateFlags & 2) != 0 )
      {
        for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
        {
          v63 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                               + 32 * i
                                               + 8 * (unsigned int)i);
          if ( v63 != v56 )
          {
            KiAdjustRescheduleContextEntryForThreadRemoval(v63, AllCompareThreadStateFlags, 1, 0);
          }
        }
LABEL_84:
        StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
    }
    else
    {
      v21 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
      if ( (unsigned __int8)(v20 & 2) > (unsigned __int8)(*(_BYTE *)(&v10->MiscFlags + 1) & 2) )
      {
        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
        {
          v64 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                               + 32 * j
                                               + 8 * (unsigned int)j);
          if ( v21 != v64 && !KiDoesThreadDominateRescheduleContextEntry(v64, v19, 2, 0LL) )
          {
            v49 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
            v50 = v49;
            v51 = (struct _KTHREAD *)v49->AllCompareThreadStateFlags;
            v52 = v49->Prcb;
            if ( ((unsigned __int8)v51 & 0x20) == 0 )
            {
              v49->___u5[0] |= 1u;
            }
            v49->___u5[0] &= ~2u;
            v49->CompareThread = v52->IdleThread;
            v49->AllCompareThreadStateFlags = (unsigned __int8)v51 & 0xC0 | 5;
            v53 = v52->IdleThread;
            *((_BYTE *)&v50->0 + 1) &= ~1u;
            v50->NewThread = v53;
            if ( ((unsigned __int8)v51 & 2) != 0 )
            {
              for ( k = 0LL; (unsigned int)k < StaticRescheduleContext->ProcessorCount; k = (unsigned int)(k + 1) )
              {
                v67 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                     + 32 * k
                                                     + 8 * (unsigned int)k);
                if ( v67 != v50 )
                {
                  KiAdjustRescheduleContextEntryForThreadRemoval(v67, v51, 1, 0);
                }
              }
              goto LABEL_84;
            }
            goto LABEL_77;
          }
        }
      }
      v22 = v21->Prcb;
      v23 = -2;
      v24 = v21->Prcb->CurrentThread;
      v21->CompareThread = v24;
      v25 = v21->AllCompareThreadStateFlags & 0xFE | (v24 == v22->IdleThread);
      v21->AllCompareThreadStateFlags = v25;
      LODWORD(v22) = *((_DWORD *)&v24->0 + 1);
      v21->NewThread = 0LL;
      *((_BYTE *)&v21->0 + 1) &= ~1u;
      v21->___u5[0] |= 1u;
      v21->AllCompareThreadStateFlags = (v25 & 0xFD ^ (2 * (((unsigned __int8)v22 & 2) != 0))) & 0xC3 | 4;
      if ( ((*((_BYTE *)&v10->MiscFlags + 4) | *((_BYTE *)&v19->MiscFlags + 4)) & 2) != 0 )
      {
        v26 = 0LL;
        if ( StaticRescheduleContext->ProcessorCount )
        {
          do
          {
            v27 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                 + 32 * v26
                                                 + 8 * (unsigned int)v26);
            if ( v21 != v27 )
            {
              v28 = *(&v19->MiscFlags + 1);
              NewThread = (__int64)v27->NewThread;
              v70 = 0LL;
              v30 = v27->Prcb;
              v31 = (v28 & 2) == 0;
              v32 = NewThread - 1;
              if ( v31 )
              {
                SmtIsolationThread = (__int64)v30->IdleThread;
                if ( v32 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                {
                  if ( (*((_BYTE *)&v27->0 + 1) & 1) != 0 )
                  {
                    *(_DWORD *)(v61 + 116) |= 2u;
                  }
                  *(_BYTE *)(v61 + 565) = 1;
                  KiInsertDeferredReadyList(&v70, v61);
                }
                v62 = v27->AllCompareThreadStateFlags | 1;
                v27->CompareThread = (_KTHREAD *)SmtIsolationThread;
                v27->AllCompareThreadStateFlags = v62;
                v27->AllCompareThreadStateFlags = (v62 & 0xFD ^ (2 * ((*(_DWORD *)(SmtIsolationThread + 120) & 2) != 0))) & 0xC3 | 4;
              }
              else
              {
                SmtIsolationThread = (__int64)v30->SmtIsolationThread;
                if ( v32 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(NewThread) )
                {
                  if ( (*((_BYTE *)&v27->0 + 1) & 1) != 0 )
                  {
                    *(_DWORD *)(v34 + 116) |= 2u;
                  }
                  *(_BYTE *)(v34 + 565) = 1;
                  KiInsertDeferredReadyList(&v70, v34);
                }
                v35 = v23 & v27->AllCompareThreadStateFlags;
                v27->CompareThread = v19;
                v27->AllCompareThreadStateFlags = v35;
                v36 = (v35 & 0xFD ^ (2 * ((*((_DWORD *)&v19->0 + 1) & 2) != 0))) & 0xE3 | 4;
                v37 = v36 | 0x20;
                v38 = v36 & 0xDF;
                if ( v19 == (_KTHREAD *)SmtIsolationThread )
                {
                  v37 = v38;
                }
                v27->AllCompareThreadStateFlags = v37;
              }
              *((_BYTE *)&v27->0 + 1) &= v23;
              v27->NewThread = (_KTHREAD *)SmtIsolationThread;
              if ( !KiIsPrcbThread(SmtIsolationThread) )
              {
                *(_DWORD *)(SmtIsolationThread + 536) = v30->Number;
              }
            }
            v26 = (unsigned int)(v26 + 1);
          }
          while ( (unsigned int)v26 < StaticRescheduleContext->ProcessorCount );
          v4 = a2;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = (*((_DWORD *)&v19->0 + 1) >> 1) & 1;
    }
LABEL_77:
    v10->WaitBlockFill6[68] = 1;
    Priority = v10->Priority;
    v10->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    KiAddThreadToPrcbQueue((__int64)a1, (__int64)v10, Priority, 1, 0, &v74);
    if ( (WORD2(xmmword_140FC7B50) & 0x800) != 0 )
    {
      EtwTraceReadyQueueInsertion((__int64)v10, a1->Number, v74, 0LL);
    }
    CurrentThread = v71;
  }
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v68);
  v11 = 0;
  v12 = 0LL;
  for ( m = (DWORD1(xmmword_140FC7B50) >> 9) & 2;
        (unsigned int)v12 < StaticRescheduleContext->ProcessorCount;
        v12 = (unsigned int)(v12 + 1) )
  {
    v11 |= KiCommitRescheduleContextEntry(
             (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                   + 32 * v12
                                                   + 8 * (unsigned int)v12),
             a1,
             m,
             &v68);
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = StaticRescheduleContext->ProcessorEntries[0].Prcb->CoreControlBlock;
    v15 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v15;
    if ( v15 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  Next = v68.Next;
  v17 = v69;
  if ( !v11 && !v68.Next && !v69 )
  {
    goto LABEL_11;
  }
  KiReleasePrcbLocksForIsolationUnit(v4);
  if ( !v11 )
  {
    goto LABEL_55;
  }
  v39 = 0LL;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_54;
  }
  do
  {
    v40 = StaticRescheduleContext->ProcessorEntries[v39].___u6[0];
    v41 = StaticRescheduleContext->ProcessorEntries[v39].Prcb;
    if ( (v40 & 0x10) != 0 )
    {
      KiAddProcessorToSoftwareInterruptBatch(
        (__int64)&a1->DeferredDispatchInterrupts,
        (__int64)StaticRescheduleContext->ProcessorEntries[v39].Prcb);
      goto LABEL_46;
    }
    if ( (v40 & 8) != 0 && v41->IdleHalt )
    {
      TargetType = a1->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = v41->Number;
        goto LABEL_46;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == v41->Number )
        {
          goto LABEL_46;
        }
        p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, SingleTargetIndex);
      }
      else
      {
        p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
      }
      KeAddGroupAffinityEx(&p_MultipleTargetAffinity->Count, v41->Group, v41->GroupSetMember);
    }
LABEL_46:
    if ( (StaticRescheduleContext->ProcessorEntries[v39].___u6[0] & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v39].NewThread, (__int64)v41, 0LL);
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v39].___u6[0] & 4) != 0 )
    {
      SchedulerAssist = (int *)v41->SchedulerAssist;
      if ( SchedulerAssist )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != v41 )
          {
            v46 = *SchedulerAssist;
            if ( (v46 & 0x100000) != 0
              || (v46 & 0x40000) != 0
              && (unsigned __int8)v46 < StaticRescheduleContext->ProcessorEntries[v39].KickPriority )
            {
              v31 = HvlpVirtualProcessorsIdentityMapped == 0;
              v47 = a1->SchedulerAssist;
              v47[3] = 2;
              Number = v41->Number;
              if ( v31 )
              {
                LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              v47[2] = Number;
              if ( (BYTE4(xmmword_140FC7B50) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(v41->Number, 2);
              }
              __writemsr(0x400000C2u, (unsigned int)Number);
            }
          }
        }
      }
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v39].___u6[0] & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v39].NewThread->KeReferenceCount);
    }
    v39 = (unsigned int)(v39 + 1);
  }
  while ( (unsigned int)v39 < StaticRescheduleContext->ProcessorCount );
  Next = v68.Next;
  v17 = v69;
  CurrentThread = v71;
LABEL_54:
  KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
  v4 = a2;
LABEL_55:
  if ( v17 )
  {
    KiProcessScbTracingList((__int64)a1, (_QWORD **)&v69);
  }
  if ( Next )
  {
    KiReadyDeferredReadyList(a1, (__int64 *)&v68);
  }
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, (unsigned __int64 *)v4);
LABEL_11:
  KiResumeThreadCycleAccumulation((__int64)a1, (__int64)CurrentThread, v72);
}
