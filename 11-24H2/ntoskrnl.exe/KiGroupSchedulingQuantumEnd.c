/*
 * XREFs of KiGroupSchedulingQuantumEnd
 * Callers:
 *     KiQuantumEnd
 * Callees:
 *     ?KiAdjustRescheduleContextEntryForThreadRemoval@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@EE@Z
 *     ?KiCheckMaxOverQuotaTransition@@YAEPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     ?KiRecomputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckForMaxOverQuotaScb
 *     KiCommitRescheduleContext
 *     KiFlushSoftwareInterruptBatch
 *     KiGroupSchedulingGenerationEnd
 *     KiInsertDeferredPreemptionApc
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiProcessScbTracingList
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiShouldPreemptionBeDeferred
 *     KiStartRescheduleContext
 *     memset_0
 */

void __fastcall KiGroupSchedulingQuantumEnd(struct _KPRCB *a1, unsigned __int64 *a2, __int64 a3, char a4)
{
  char v7; // r15
  struct _KSCHEDULING_GROUP *v8; // rsi
  struct _KSCB *v9; // rdi
  _KTHREAD *NextThread; // r12
  struct _KSCB *v11; // r14
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rax
  struct _SINGLE_LIST_ENTRY *p_TracingListEntry; // rbx
  unsigned __int16 PrcbLockFlags; // ax
  unsigned int Rank; // r9d
  union _KISOLATION_UNIT_LOCK_HANDLE *v16; // r8
  struct _KTHREAD *v17; // r13
  __int64 v18; // rax
  struct _KSCB *v19; // rbx
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rsi
  bool v21; // r14
  char v22; // r15
  __int64 v23; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  unsigned __int16 v25; // dx
  __int64 v26; // rcx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v27; // r8
  unsigned __int8 v28; // dl
  unsigned int j; // edx
  _KI_RESCHEDULE_CONTEXT_ENTRY *v30; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r11
  unsigned __int8 AllCompareThreadStateFlags; // r8
  struct _KTHREAD *Prcb; // rdx
  _KTHREAD *SListFaultAddress; // rcx
  unsigned int i; // r10d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v36; // rcx
  __int64 v37; // r15
  char v38; // [rsp+20h] [rbp-68h]
  __int16 v39; // [rsp+22h] [rbp-66h]
  struct _SINGLE_LIST_ENTRY *v40; // [rsp+28h] [rbp-60h] BYREF
  struct _SINGLE_LIST_ENTRY v41; // [rsp+30h] [rbp-58h] BYREF
  _KTHREAD *v42; // [rsp+38h] [rbp-50h]
  char v43; // [rsp+90h] [rbp+8h]

  v43 = 0;
  v7 = 0;
  v38 = 0;
  v40 = 0LL;
  KiAcquirePrcbLocksForIsolationUnit(a1, 1, a2);
  if ( SharedUserData.TickCountQuad > a1->GenerationTarget )
  {
    KiGroupSchedulingGenerationEnd(a1, (__int64 *)a2, SharedUserData.TickCountQuad);
    return;
  }
  v8 = *(struct _KSCHEDULING_GROUP **)(a3 + 104);
  if ( v8 )
  {
    v9 = (struct _KSCB *)((char *)v8 + a1->ScbOffset);
    if ( v9 )
    {
      NextThread = a1->NextThread;
      v11 = 0LL;
      v42 = NextThread;
      if ( NextThread )
      {
        SchedulingGroup = NextThread->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v11 = (struct _KSCB *)((char *)SchedulingGroup + a1->ScbOffset);
        }
      }
      p_TracingListEntry = v40;
      while ( 1 )
      {
        PrcbLockFlags = v9->PrcbLockFlags;
        Rank = v9->Rank;
        v16 = (union _KISOLATION_UNIT_LOCK_HANDLE *)PrcbLockFlags;
        LOWORD(v16) = PrcbLockFlags & 2;
        LODWORD(v40) = Rank;
        v39 = (__int16)v16;
        if ( (PrcbLockFlags & 4) != 0 )
        {
          break;
        }
        KiComputeGroupSchedulingRank(v8, a1, v16, v9);
        LOWORD(v16) = v39;
        Rank = (unsigned int)v40;
        if ( (*(_BYTE *)&v9->0 & 4) != 0 )
        {
          v43 = 1;
          v7 = 1;
          if ( v11 == v9 )
          {
            v38 = 1;
          }
        }
LABEL_12:
        if ( (WORD2(xmmword_140FC7B10) & 0x4000) != 0 )
        {
          v25 = v9->PrcbLockFlags;
          if ( ((v25 >> 1) & 1) != ((_WORD)v16 != 0) || v9->Rank != Rank )
          {
            v9->PrcbLockFlags = v25 | 0x100;
            v9->TracingListEntry.Next = p_TracingListEntry;
            p_TracingListEntry = &v9->TracingListEntry;
          }
        }
        v9 = v9->Parent;
        if ( !v9 )
        {
          v17 = (struct _KTHREAD *)a3;
          v40 = p_TracingListEntry;
          v18 = *(_QWORD *)(a3 + 104);
          if ( v18 )
          {
            v19 = (struct _KSCB *)(v18 + a1->ScbOffset);
          }
          else
          {
            v19 = 0LL;
          }
          StaticRescheduleContext = a1->StaticRescheduleContext;
          v41.Next = 0LL;
          memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
          KiStartRescheduleContext(StaticRescheduleContext, a2, 0LL);
          if ( !v7 || v42 )
          {
            if ( v43 && v42 && v11 )
            {
              if ( v11 == v19 )
              {
                goto LABEL_56;
              }
              do
              {
                if ( !v11 )
                {
                  break;
                }
                v11 = v11->Parent;
              }
              while ( v11 != v19 );
              if ( v19 == v11 || v38 )
              {
                goto LABEL_56;
              }
            }
          }
          else
          {
            if ( KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)a3)
              && !KiShouldPreemptionBeDeferred(v26)
              && KiCheckForMaxOverQuotaScb(v19) )
            {
              RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
              RescheduleContextEntryForPrcb->___u5[0] &= ~2u;
              AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
              Prcb = (struct _KTHREAD *)RescheduleContextEntryForPrcb->Prcb;
              RescheduleContextEntryForPrcb->CompareThread = RescheduleContextEntryForPrcb->Prcb->IdleThread;
              RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
              SListFaultAddress = (_KTHREAD *)Prcb->SListFaultAddress;
              *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
              RescheduleContextEntryForPrcb->NewThread = SListFaultAddress;
              if ( (AllCompareThreadStateFlags & 2) != 0 )
              {
                for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
                {
                  v36 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                       + 32 * i
                                                       + 8 * i);
                  if ( v36 != RescheduleContextEntryForPrcb )
                  {
                    KiAdjustRescheduleContextEntryForThreadRemoval(v36, Prcb, 0, 0);
                  }
                }
                StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
              }
            }
            else
            {
              v27 = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
              v28 = v27->AllCompareThreadStateFlags;
              v27->___u5[0] |= 2u;
              v27->AllCompareThreadStateFlags = v28 | 8;
              if ( (v28 & 2) != 0 )
              {
                for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
                {
                  v30 = &StaticRescheduleContext->ProcessorEntries[j];
                  if ( v30 != v27 )
                  {
                    v30->AllCompareThreadStateFlags |= 8u;
                    v30->___u5[0] |= 2u;
                  }
                }
              }
            }
LABEL_56:
            KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v41);
          }
          v21 = 0;
          v22 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 0, &v41);
          if ( KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)a3) && KiShouldPreemptionBeDeferred(v23) )
          {
            v21 = (*(_DWORD *)(a3 + 120) & 0xC00) == 0;
          }
          Next = v41.Next;
          if ( v22 || v41.Next || v21 || v40 )
          {
            KiReleasePrcbLocksForIsolationUnit((__int64 *)a2);
            if ( v22 )
            {
              v37 = 0LL;
              if ( StaticRescheduleContext->ProcessorCount )
              {
                do
                {
                  KiCompleteRescheduleContextEntry(
                    (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                          + 32 * v37
                                                          + 8 * (unsigned int)v37),
                    a1,
                    0LL,
                    0LL);
                  v37 = (unsigned int)(v37 + 1);
                }
                while ( (unsigned int)v37 < StaticRescheduleContext->ProcessorCount );
                v17 = (struct _KTHREAD *)a3;
              }
              KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
            }
            if ( v40 )
            {
              KiProcessScbTracingList(a1, (_QWORD **)&v40);
            }
            if ( Next )
            {
              KiReadyDeferredReadyList(a1, &v41);
            }
            if ( v21 )
            {
              KiInsertDeferredPreemptionApc((__int64)a1, v17, 0);
            }
            KiAcquirePrcbLocksForIsolationUnit(a1, 1, a2);
          }
          return;
        }
        v8 = (struct _KSCHEDULING_GROUP *)((char *)v9 - a1->ScbOffset);
      }
      if ( (PrcbLockFlags & 2) == 0 )
      {
        if ( KiCheckMaxOverQuotaTransition(v9, v8) )
        {
          if ( (*(_BYTE *)&v9->0 & 1) != 0 )
          {
            KiRemoveSchedulingGroupQueue(a1, v9, 1);
          }
        }
        else
        {
          if ( v9->GenerationCycles < v9->RankCycleTarget )
          {
            LOWORD(v16) = v39;
            Rank = (unsigned int)v40;
            if ( !a4 )
            {
              goto LABEL_12;
            }
            goto LABEL_11;
          }
          KiRecomputeGroupSchedulingRank(v8, v9, a1);
          if ( v11 == v9 )
          {
            v38 = 1;
          }
        }
        LOWORD(v16) = v39;
        Rank = (unsigned int)v40;
      }
      v43 = 1;
LABEL_11:
      v7 = 1;
      goto LABEL_12;
    }
  }
}
