/*
 * XREFs of ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 * Callers:
 *     ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiUpdateChildrenCpuTarget@@YAXPEAU_LIST_ENTRY@@E@Z
 *     KeInsertSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupWeights
 * Callees:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiResetScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiUpdateChildrenCpuTarget@@YAXPEAU_LIST_ENTRY@@E@Z
 *     EtwTraceScbRankChange
 *     KeQueryPerformanceCounter
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiReleasePrcbLocksForIsolationUnit
 */

void __fastcall KiUpdateCpuTargetByWeight(struct _KSCHEDULING_GROUP *a1, unsigned __int8 a2)
{
  unsigned int Weight; // esi
  unsigned __int16 MaxRate; // bp
  unsigned __int64 MaxQuotaCycleTarget; // rdi
  unsigned __int64 v7; // r15
  unsigned int v8; // ebp
  __int16 v9; // r13
  struct _KPRCB *v10; // r14
  _KSCB *v11; // rsi
  unsigned __int16 PrcbLockFlags; // cx
  unsigned __int16 v13; // cx
  struct _LIST_ENTRY *p_ChildList; // rcx
  _KSCB *Parent; // rdi
  union _KISOLATION_UNIT_LOCK_HANDLE *v16; // rdx
  __int64 v17[11]; // [rsp+20h] [rbp-58h] BYREF
  bool v18; // [rsp+80h] [rbp+8h]
  char v19; // [rsp+88h] [rbp+10h]
  __int16 v20; // [rsp+90h] [rbp+18h]
  unsigned int v21; // [rsp+98h] [rbp+20h]

  Weight = a1->Policy.Weight;
  MaxRate = a1->Policy.MaxRate;
  v17[0] = 0LL;
  if ( a1->Parent )
  {
    KiAcquirePrcbLocksForIsolationUnit(*(__int64 *)&KiProcessorBlock, 0, (unsigned __int64 *)v17);
    Parent = a1->PerProcessor[0].Parent;
    v7 = Parent->MinQuotaCycleTarget * a1->Policy.Weight / a1->Parent->ChildTotalWeight;
    if ( (_WORD)Weight == MaxRate )
    {
      MaxQuotaCycleTarget = Parent->MinQuotaCycleTarget * a1->Policy.Weight / a1->Parent->ChildTotalWeight;
    }
    else
    {
      MaxQuotaCycleTarget = Parent->MaxQuotaCycleTarget;
    }
    KiReleasePrcbLocksForIsolationUnit(v17);
  }
  else
  {
    MaxQuotaCycleTarget = KiCyclesPerGeneration;
    v7 = KiCyclesPerGeneration * (unsigned __int64)Weight / (unsigned int)KiGroupSchedulingTotalWeight;
    if ( (_WORD)Weight == MaxRate )
    {
      MaxQuotaCycleTarget = KiCyclesPerGeneration
                          * (unsigned __int64)Weight
                          / (unsigned int)KiGroupSchedulingTotalWeight;
    }
  }
  v18 = MaxQuotaCycleTarget == KiCyclesPerGeneration;
  if ( v7 == KiCyclesPerGeneration )
  {
    v20 = 32;
  }
  else
  {
    v20 = 0;
  }
  v8 = 0;
  v21 = KeNumberProcessors_0;
  if ( KeMaximumProcessors )
  {
    v9 = 16 * (MaxQuotaCycleTarget == KiCyclesPerGeneration);
    do
    {
      v10 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v8);
      v19 = 0;
      v11 = &a1->PerProcessor[v8];
      if ( v10 )
      {
        KiAcquirePrcbLocksForIsolationUnit((__int64)v10, 0, (unsigned __int64 *)v17);
        if ( !v18 )
        {
          if ( v10->ClockOwner )
          {
            a1->MaxQuotaLimitCycles = MaxQuotaCycleTarget * v21;
            a1->MaxQuotaCyclesRemaining = MaxQuotaCycleTarget * v21;
          }
        }
      }
      PrcbLockFlags = v11->PrcbLockFlags;
      v11->MinQuotaCycleTarget = v7;
      v11->MaxQuotaCycleTarget = MaxQuotaCycleTarget;
      v13 = v20 | v9 & 0xFFDF | PrcbLockFlags & 0xFFCF;
      v11->PrcbLockFlags = v13;
      v11->PrcbLockFlags = v13 ^ (v13 ^ (16 * LOWORD(a1->Policy.AllFlags))) & 0x80;
      if ( v10 )
      {
        if ( a2 )
        {
          v11->LongTermCycles = 0LL;
          v11->OverQuotaHistory = 0LL;
          if ( (a1->Policy.AllFlags & 2) != 0 )
          {
            KiResetScb(&a1->PerProcessor[v8], v10);
            v19 = 1;
            KiCheckForEffectivePriorityChange(v10, v16, &a1->PerProcessor[v8]);
          }
        }
        KiReleasePrcbLocksForIsolationUnit(v17);
        if ( v19 && (WORD2(xmmword_140FC7B50) & 0x4000) != 0 )
        {
          EtwTraceScbRankChange((__int64)a1, v8, v11->Rank, (*(_BYTE *)&v11->0 & 2) != 0);
        }
      }
      ++v8;
    }
    while ( v8 < KeMaximumProcessors );
  }
  if ( a2 )
  {
    a1->QueryHistoryTimeStamp = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  p_ChildList = &a1->ChildList;
  if ( p_ChildList->Flink != p_ChildList )
  {
    KiUpdateChildrenCpuTarget(p_ChildList, a2);
  }
}
