/*
 * XREFs of KiUpdateGroupSchedulingRank
 * Callers:
 *     KiSwapThread
 * Callees:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiCheckMaxOverQuotaTransition@@YAEPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiRecomputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     KeInsertQueueDpc
 *     KeInterlockedSetProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimerDeadlineNoWake
 *     KiShouldPreemptionBeDeferred
 */

void __fastcall KiUpdateGroupSchedulingRank(
        __int64 a1,
        struct _KPRCB *a2,
        __int64 a3,
        char a4,
        struct _SINGLE_LIST_ENTRY **a5)
{
  volatile signed __int64 *v5; // rdi
  struct _KSCB *v8; // rbx
  int v9; // r14d
  unsigned __int16 PrcbLockFlags; // cx
  __int16 v11; // r13
  bool v12; // r8
  char v13; // al
  unsigned __int16 v14; // ax
  __int16 v15; // dx
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned int v21; // ecx
  volatile signed __int32 *ShareRank; // rax
  bool v23; // zf
  unsigned __int8 CurrentIrql; // di
  _KDPC *v25; // rcx
  unsigned int Rank; // [rsp+60h] [rbp+8h]
  __int64 v27; // [rsp+70h] [rbp+18h]

  v5 = *(volatile signed __int64 **)(a1 + 104);
  if ( !v5 )
  {
    return;
  }
  v8 = (struct _KSCB *)((char *)v5 + a2->ScbOffset);
  v9 = 0;
  while ( 1 )
  {
    PrcbLockFlags = v8->PrcbLockFlags;
    v11 = PrcbLockFlags & 2;
    Rank = v8->Rank;
    if ( (PrcbLockFlags & 4) == 0 )
    {
      v12 = 0;
      if ( (PrcbLockFlags & 0x12) != 0 )
      {
        goto LABEL_5;
      }
      v16 = v8->LastReportedCycles - v8->GenerationCycles;
      v8->LastReportedCycles = v8->GenerationCycles;
      v17 = v16 + _InterlockedExchangeAdd64(v5 + 6, v16);
      v27 = v17;
      if ( *((__int64 *)v5 + 4) > 0 && (__int64)(v16 + _InterlockedExchangeAdd64(v5 + 4, v16)) <= 0 )
      {
        v25 = (_KDPC *)_InterlockedExchange64(v5 + 9, 0LL);
        if ( v25 )
        {
          KeInsertQueueDpc(v25, 0LL, 0LL);
          v17 = v27;
        }
      }
      PrcbLockFlags = v8->PrcbLockFlags;
      v12 = v17 <= 0;
      if ( (PrcbLockFlags & 0x80u) == 0 || v8->GenerationCycles <= v8->MaxQuotaCycleTarget )
      {
        if ( v17 > 0 )
        {
          goto LABEL_5;
        }
      }
      else
      {
        v12 = 1;
      }
      PrcbLockFlags |= 2u;
      v8->PrcbLockFlags = PrcbLockFlags;
LABEL_5:
      if ( (PrcbLockFlags & 0x24) != 0 || v8->GenerationCycles < v8->MinQuotaCycleTarget )
      {
        v13 = 0;
      }
      else
      {
        PrcbLockFlags |= 4u;
        v13 = 1;
        v8->PrcbLockFlags = PrcbLockFlags;
      }
      if ( (PrcbLockFlags & 0x20) == 0 && v13 || (PrcbLockFlags & 0x10) == 0 && v12 )
      {
        v8->PrcbLockFlags = PrcbLockFlags | 4;
        v18 = *((unsigned int *)v5 + 2);
        v19 = (unsigned __int64)(KiCycleDivisorLongTerm * v18) >> 7;
        v20 = v8->LongTermCycles % v19;
        v21 = v8->LongTermCycles / v19 + 1;
        ShareRank = (volatile signed __int32 *)v8->ShareRank;
        v8->Rank = v21;
        if ( ShareRank )
        {
          _InterlockedAdd(ShareRank, v21);
        }
        v8->RankCycleTarget = v8->MinQuotaCycleTarget + ((unsigned __int64)(KiCycleDivisorShortTerm * v18) >> 7);
        KiCheckForEffectivePriorityChange(a2, (union _KISOLATION_UNIT_LOCK_HANDLE *)v20, v8);
      }
      v14 = v8->PrcbLockFlags;
      if ( (v14 & 1) != 0 )
      {
        if ( (v14 & 2) != 0 )
        {
          KiRemoveSchedulingGroupQueue(a2, v8, 1);
        }
        else
        {
          KiResortScbQueue(a2, v8, 1);
        }
      }
      if ( (*(_BYTE *)&v8->0 & 4) != 0 && !a2->GroupSchedulingOverQuota )
      {
        KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)KiGroupSchedulingOverQuotaMask, a2->Number);
        v23 = KiClockTimerPerCpuTickScheduling == 0;
        a2->GroupSchedulingOverQuota = 1;
        if ( !v23 )
        {
          CurrentIrql = KeGetCurrentIrql();
          __writecr8(0xFuLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
          }
          KiSetClockTimerDeadlineNoWake(a2, 4);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
      }
      goto LABEL_11;
    }
    if ( KiCheckMaxOverQuotaTransition(v8, (struct _KSCHEDULING_GROUP *)v5) )
    {
      if ( (*(_BYTE *)&v8->0 & 1) != 0 )
      {
        KiRemoveSchedulingGroupQueue(a2, v8, 1);
      }
    }
    else if ( v8->GenerationCycles >= v8->RankCycleTarget && (*(_BYTE *)&v8->0 & 2) == 0 )
    {
      KiRecomputeGroupSchedulingRank((struct _KSCHEDULING_GROUP *)v5, v8, a2);
    }
LABEL_11:
    if ( (WORD2(xmmword_140FC7B10) & 0x4000) != 0 && (Rank != v8->Rank || (v11 != 0) != ((v8->PrcbLockFlags >> 1) & 1)) )
    {
      v8->PrcbLockFlags |= 0x100u;
      v8->TracingListEntry.Next = *a5;
      *a5 = &v8->TracingListEntry;
    }
    v9 += v8->Rank;
    v8 = v8->Parent;
    if ( !v8 )
    {
      break;
    }
    v5 = (volatile signed __int64 *)((char *)v8 - a2->ScbOffset);
  }
  if ( a4
    && *(char *)(a1 + 195) < 16
    && (*(_DWORD *)(a1 + 120) & 0x200) == 0
    && KiShouldPreemptionBeDeferred(a1)
    && v9
    && (v15 & 0xC00) == 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0xBu);
  }
}
