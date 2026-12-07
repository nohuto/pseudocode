/*
 * XREFs of KiEnterLongDpcProcessing
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     EtwTraceLongDpcMitigationEvent
 *     HvlNotifyLongSpinWait
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiAffinityContainsProcessorsOtherThanSelf
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiFlushSoftwareInterruptBatch
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiScheduleThreadToRescheduleContext
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     memset_0
 */

bool __fastcall KiEnterLongDpcProcessing(__int64 a1, _KTHREAD *a2)
{
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned int v6; // ecx
  $C82B617CBFAFB7514E50AF91648DC6C0 v7; // di
  unsigned __int64 v8; // rbx
  _KCORE_CONTROL_BLOCK *v9; // rax
  unsigned int ProcessorCount; // ecx
  __int64 *Prcbs; // r14
  __int64 v12; // r12
  __int64 v13; // rbx
  unsigned int v14; // r15d
  _KPRCBFLAG v15; // eax
  _KTHREAD *v16; // rax
  bool v17; // al
  _KTHREAD *v18; // rcx
  BOOL v19; // r15d
  _KTHREAD *v20; // rax
  int v21; // r15d
  unsigned int v22; // edi
  _KI_RESCHEDULE_CONTEXT *v23; // r14
  int v24; // eax
  char v25; // di
  char v26; // r12
  __int64 i; // r15
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rcx
  unsigned __int8 v29; // al
  unsigned __int64 v30; // rcx
  unsigned __int64 *v31; // r8
  int v32; // edx
  char v33; // si
  unsigned __int64 v34; // rcx
  unsigned __int64 *v35; // r8
  int v36; // edx
  char v37; // r10
  unsigned __int32 v39; // eax
  __int64 v40; // rdx
  unsigned __int32 v41; // ett
  __int64 j; // r15
  __int64 v43; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v44; // [rsp+38h] [rbp-20h] BYREF
  _KTHREAD *v45; // [rsp+40h] [rbp-18h]
  char Priority; // [rsp+A0h] [rbp+48h]
  unsigned __int64 v47; // [rsp+A8h] [rbp+50h] BYREF
  unsigned __int64 v48; // [rsp+B0h] [rbp+58h] BYREF
  struct _SINGLE_LIST_ENTRY v49; // [rsp+B8h] [rbp+60h] BYREF

  Priority = 0;
  if ( a2 == *(_KTHREAD **)(a1 + 14392) )
  {
    return 0;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v39 = *SchedulerAssist;
    do
    {
      v40 = v39;
      LODWORD(v40) = v39 & 0xFFDFFFFF;
      v41 = v39;
      v39 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v39 & 0xFFDFFFFF, v39);
    }
    while ( v41 != v39 );
    if ( (v39 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb, v40, SchedulerAssist);
    }
  }
  _enable();
  v6 = 0;
  v7 = **($C82B617CBFAFB7514E50AF91648DC6C0 **)(a1 + 56);
  v43 = a1;
  if ( *(unsigned __int8 *)&v7 >> 7 )
  {
    v6 = *(unsigned __int8 *)&v7 >> 7;
  }
  v8 = v6 | a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v48 = v8;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      goto LABEL_13;
    }
    v9 = *(_KCORE_CONTROL_BLOCK **)(a1 + 36440);
    ProcessorCount = v9->ProcessorCount;
    Prcbs = (__int64 *)v9->Prcbs;
    if ( !v9->ProcessorCount )
    {
      goto LABEL_13;
    }
  }
  else
  {
    Prcbs = &v43;
    ProcessorCount = 1;
  }
  v12 = ProcessorCount;
  do
  {
    v13 = *Prcbs;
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
    ++Prcbs;
    --v12;
  }
  while ( v12 );
  v8 = v48;
LABEL_13:
  if ( ((**(_BYTE **)(a1 + 56) ^ *(_BYTE *)&v7) & 0x80u) != 0 )
  {
    KiAcquirePrcbLocksForPreemptionAttemptSlowPath(a1, 0, &v48);
    v8 = v48;
  }
  v15.PrcbFlags = *(volatile int *)(a1 + 236);
  if ( (v15.PrcbFlags & 0x800) == 0 )
  {
    *(_DWORD *)(a1 + 236) = v15.PrcbFlags | 0x800;
  }
  v17 = 0;
  if ( a2 != *(_KTHREAD **)(a1 + 24) )
  {
    v16 = *(_KTHREAD **)(a1 + 14392);
    if ( v16 )
    {
      if ( a2 != v16
        && a2->Priority >= 16
        && (unsigned int)KiAffinityContainsProcessorsOtherThanSelf(a1, &a2->Affinity->Count) )
      {
        v17 = 1;
      }
    }
  }
  v18 = *(_KTHREAD **)(a1 + 16);
  v19 = v17;
  v20 = *(_KTHREAD **)(a1 + 14392);
  v21 = 2 * v19;
  v45 = v18;
  LOBYTE(v22) = v21;
  if ( !v20 || v18 == v20 )
  {
    goto LABEL_41;
  }
  if ( v18 )
  {
    Priority = v18->Priority;
  }
  v23 = *(_KI_RESCHEDULE_CONTEXT **)(a1 + 14312);
  v49.Next = 0LL;
  memset_0(v23, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiStartRescheduleContext((__int64)v23, &v48, 0LL);
  v24 = KiScheduleThreadToRescheduleContext(&v23->ProcessorCount, *(_QWORD *)(a1 + 14392), a1, 0, (__int64 *)&v49) & 1;
  LODWORD(v47) = v21 | (4 * v24);
  if ( v24 )
  {
    KiSearchForNewThreadsForRescheduleContext(&v23->ProcessorCount, (__int64 *)&v49);
  }
  v25 = 0;
  v26 = 0;
  if ( (WORD2(xmmword_140FC7B50) & 0x400) != 0 )
  {
    v25 = 2;
  }
  for ( i = 0LL; (unsigned int)i < v23->ProcessorCount; i = (unsigned int)(i + 1) )
  {
    v26 |= KiCommitRescheduleContextEntry(
             (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v23->ProcessorEntries + 32 * i + 8 * (unsigned int)i),
             (struct _KPRCB *)a1,
             v25,
             &v49);
  }
  if ( v23->IsolationWidth == KiIsolationWidthCore )
  {
    CoreControlBlock = v23->ProcessorEntries[0].Prcb->CoreControlBlock;
    v29 = CoreControlBlock->ScanStartIndex + 1;
    CoreControlBlock->ScanStartIndex = v29;
    if ( v29 >= CoreControlBlock->ProcessorCount )
    {
      CoreControlBlock->ScanStartIndex = 0;
    }
  }
  v30 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
  v22 = v47 | (8 * (v26 & 1)) | 1;
  v47 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v8 & 1) == 0 )
  {
    v31 = &v47;
    v32 = 1;
    do
    {
LABEL_37:
      _InterlockedAnd64((volatile signed __int64 *)(v31[--v32] + 48), 0LL);
    }
    while ( v32 );
    goto LABEL_38;
  }
  v31 = (unsigned __int64 *)(*(_QWORD *)(v30 + 36440) + 8LL);
  v32 = **(unsigned __int8 **)(v30 + 36440);
  if ( **(_BYTE **)(v30 + 36440) )
  {
    goto LABEL_37;
  }
LABEL_38:
  v8 = 0LL;
  v48 = 0LL;
  if ( v22 >= 8 )
  {
    for ( j = 0LL; (unsigned int)j < v23->ProcessorCount; j = (unsigned int)(j + 1) )
    {
      KiCompleteRescheduleContextEntry(
        (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)v23->ProcessorEntries + 32 * j + 8 * (unsigned int)j),
        (struct _KPRCB *)a1,
        0LL,
        0LL);
    }
    KiFlushSoftwareInterruptBatch((char *)(a1 + 13784));
  }
  if ( !v49.Next )
  {
    goto LABEL_55;
  }
  KiReadyDeferredReadyList((struct _KPRCB *)a1, (__int64 *)&v49);
LABEL_41:
  v33 = v22;
  if ( !v8 )
  {
LABEL_55:
    v37 = Priority;
    v33 = v22;
    goto LABEL_46;
  }
  v34 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
  v44 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v8 & 1) == 0 )
  {
    v35 = &v44;
    v36 = 1;
LABEL_44:
    v37 = Priority;
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v35[--v36] + 48), 0LL);
    }
    while ( v36 );
    goto LABEL_46;
  }
  v35 = (unsigned __int64 *)(*(_QWORD *)(v34 + 36440) + 8LL);
  v36 = **(unsigned __int8 **)(v34 + 36440);
  v37 = Priority;
  if ( **(_BYTE **)(v34 + 36440) )
  {
    goto LABEL_44;
  }
LABEL_46:
  _disable();
  if ( (DWORD1(PerfGlobalGroupMask) & 0x40000) != 0 && (v22 & 3) != 0 )
  {
    EtwTraceLongDpcMitigationEvent((__int64)a2, (__int64)v45, a2->Priority, v37, v22 & 1, (v33 & 2) != 0);
  }
  return (v33 & 2) != 0;
}
