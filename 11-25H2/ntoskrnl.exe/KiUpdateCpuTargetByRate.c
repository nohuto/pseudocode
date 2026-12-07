/*
 * XREFs of ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 * Callers:
 *     ?KiUpdateChildrenCpuTarget@@YAXPEAU_LIST_ENTRY@@E@Z
 *     KeInsertSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeUpdateGroupSchedulingConstants
 * Callees:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiResetScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiUpdateChildrenCpuTarget@@YAXPEAU_LIST_ENTRY@@E@Z
 *     EtwTraceScbRankChange
 *     KeQueryPerformanceCounter
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiReleasePrcbLocksForIsolationUnit
 */

void __fastcall KiUpdateCpuTargetByRate(struct _KSCHEDULING_GROUP *a1, unsigned __int8 a2)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  unsigned int v6; // r14d
  __int16 v7; // r13
  struct _KPRCB *v8; // r15
  _KSCB *v9; // rsi
  unsigned __int16 PrcbLockFlags; // cx
  unsigned __int16 v11; // cx
  struct _LIST_ENTRY *p_ChildList; // rcx
  union _KISOLATION_UNIT_LOCK_HANDLE *v13; // rdx
  _KSCB *Parent; // r9
  __int64 v15[11]; // [rsp+20h] [rbp-58h] BYREF
  bool v16; // [rsp+80h] [rbp+8h]
  char v17; // [rsp+88h] [rbp+10h]
  __int16 v18; // [rsp+90h] [rbp+18h]
  unsigned int v19; // [rsp+98h] [rbp+20h]

  v15[0] = 0LL;
  if ( a1->Parent )
  {
    KiAcquirePrcbLocksForIsolationUnit(*(__int64 *)&KiProcessorBlock, 0, (unsigned __int64 *)v15);
    Parent = a1->PerProcessor[0].Parent;
    v4 = Parent->MinQuotaCycleTarget * a1->Policy.Weight / 0x2710;
    v5 = Parent->MaxQuotaCycleTarget * a1->Policy.MaxRate / 0x2710;
    KiReleasePrcbLocksForIsolationUnit(v15);
  }
  else
  {
    v4 = KiCyclesPerGeneration * (unsigned __int64)a1->Policy.Weight / 0x2710;
    v5 = KiCyclesPerGeneration * (unsigned __int64)a1->Policy.MaxRate / 0x2710;
  }
  v16 = v5 == KiCyclesPerGeneration;
  if ( v4 == KiCyclesPerGeneration )
  {
    v18 = 32;
  }
  else
  {
    v18 = 0;
  }
  v6 = 0;
  v19 = KeNumberProcessors_0;
  if ( KeMaximumProcessors )
  {
    v7 = 16 * (v5 == KiCyclesPerGeneration);
    do
    {
      v8 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v6);
      v17 = 0;
      v9 = &a1->PerProcessor[v6];
      if ( v8 )
      {
        KiAcquirePrcbLocksForIsolationUnit((__int64)v8, 0, (unsigned __int64 *)v15);
        if ( !v16 )
        {
          if ( v8->ClockOwner )
          {
            a1->MaxQuotaLimitCycles = v5 * v19;
            a1->MaxQuotaCyclesRemaining = v5 * v19;
          }
        }
      }
      PrcbLockFlags = v9->PrcbLockFlags;
      v9->MinQuotaCycleTarget = v4;
      v9->MaxQuotaCycleTarget = v5;
      v11 = v18 | v7 & 0xFFDF | PrcbLockFlags & 0xFFCF;
      v9->PrcbLockFlags = v11;
      v9->PrcbLockFlags = v11 ^ (v11 ^ (16 * LOWORD(a1->Policy.AllFlags))) & 0x80;
      if ( v8 )
      {
        if ( a2 )
        {
          v9->LongTermCycles = 0LL;
          v9->OverQuotaHistory = 0LL;
          if ( (a1->Policy.AllFlags & 2) != 0 )
          {
            KiResetScb(&a1->PerProcessor[v6], v8);
            v17 = 1;
            KiCheckForEffectivePriorityChange(v8, v13, &a1->PerProcessor[v6]);
          }
        }
        KiReleasePrcbLocksForIsolationUnit(v15);
        if ( v17 && (WORD2(xmmword_140FC7B50) & 0x4000) != 0 )
        {
          EtwTraceScbRankChange((__int64)a1, v6, v9->Rank, (*(_BYTE *)&v9->0 & 2) != 0);
        }
      }
      ++v6;
    }
    while ( v6 < KeMaximumProcessors );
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
