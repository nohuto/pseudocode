/*
 * XREFs of ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 * Callers:
 *     KiGroupSchedulingQuantumEnd
 *     KiQueueReadyThread
 * Callees:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     KeInsertQueueDpc
 *     KeInterlockedSetProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimerDeadlineNoWake
 */

void __fastcall KiComputeGroupSchedulingRank(
        struct _KSCHEDULING_GROUP *a1,
        struct _KPRCB *a2,
        union _KISOLATION_UNIT_LOCK_HANDLE *a3,
        struct _KSCB *a4)
{
  unsigned __int16 PrcbLockFlags; // ax
  bool v6; // dl
  unsigned __int16 v9; // r8
  char v10; // al
  unsigned __int16 v11; // ax
  unsigned __int64 v12; // rcx
  __int64 v13; // rbp
  unsigned __int64 LongTermCycles; // rax
  __int64 RelativeWeight; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned int v18; // ecx
  volatile signed __int32 *ShareRank; // rax
  bool v20; // zf
  unsigned __int8 CurrentIrql; // bl
  __int64 v22; // rdx
  _KDPC *v23; // rcx

  PrcbLockFlags = a4->PrcbLockFlags;
  v6 = 0;
  v9 = PrcbLockFlags;
  if ( (PrcbLockFlags & 0x10) == 0 && (PrcbLockFlags & 2) == 0 )
  {
    v12 = a4->LastReportedCycles - a4->GenerationCycles;
    a4->LastReportedCycles = a4->GenerationCycles;
    v13 = v12 + _InterlockedExchangeAdd64(&a1->MaxQuotaCyclesRemaining, v12);
    if ( a1->NotificationCycles > 0 && (__int64)(v12 + _InterlockedExchangeAdd64(&a1->NotificationCycles, v12)) <= 0 )
    {
      v23 = (_KDPC *)_InterlockedExchange64((volatile __int64 *)&a1->NotificationDpc, 0LL);
      if ( v23 )
      {
        KeInsertQueueDpc(v23, 0LL, 0LL);
      }
    }
    v9 = a4->PrcbLockFlags;
    v6 = v13 <= 0;
    if ( (v9 & 0x80u) != 0 && a4->GenerationCycles > a4->MaxQuotaCycleTarget )
    {
      v6 = 1;
      goto LABEL_13;
    }
    if ( v13 <= 0 )
    {
LABEL_13:
      v9 |= 2u;
      a4->PrcbLockFlags = v9;
    }
  }
  if ( (v9 & 0x24) != 0 || a4->GenerationCycles < a4->MinQuotaCycleTarget )
  {
    v10 = 0;
  }
  else
  {
    v9 |= 4u;
    v10 = 1;
    a4->PrcbLockFlags = v9;
  }
  if ( (v9 & 0x20) == 0 && v10 || (v9 & 0x10) == 0 && v6 )
  {
    LongTermCycles = a4->LongTermCycles;
    a4->PrcbLockFlags = v9 | 4;
    RelativeWeight = a1->RelativeWeight;
    v16 = (unsigned __int64)(KiCycleDivisorLongTerm * RelativeWeight) >> 7;
    v17 = LongTermCycles % v16;
    v18 = LongTermCycles / v16 + 1;
    ShareRank = (volatile signed __int32 *)a4->ShareRank;
    a4->Rank = v18;
    if ( ShareRank )
    {
      _InterlockedAdd(ShareRank, v18);
    }
    a4->RankCycleTarget = a4->MinQuotaCycleTarget + ((unsigned __int64)(KiCycleDivisorShortTerm * RelativeWeight) >> 7);
    KiCheckForEffectivePriorityChange(a2, (union _KISOLATION_UNIT_LOCK_HANDLE *)v17, a4);
  }
  v11 = a4->PrcbLockFlags;
  if ( (v11 & 1) != 0 )
  {
    if ( (v11 & 2) != 0 )
    {
      KiRemoveSchedulingGroupQueue(a2, a4, 1);
    }
    else
    {
      KiResortScbQueue(a2, a4, 1);
    }
  }
  if ( (*(_BYTE *)&a4->0 & 4) != 0 && !a2->GroupSchedulingOverQuota )
  {
    KeInterlockedSetProcessorAffinityEx((__int64)KiGroupSchedulingOverQuotaMask, a2->Number);
    v20 = KiClockTimerPerCpuTickScheduling == 0;
    a2->GroupSchedulingOverQuota = 1;
    if ( !v20 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
      }
      KiSetClockTimerDeadlineNoWake((__int64)a2, 4);
      if ( KiIrqlFlags )
      {
        LOBYTE(v22) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
      }
      __writecr8(CurrentIrql);
    }
  }
}
