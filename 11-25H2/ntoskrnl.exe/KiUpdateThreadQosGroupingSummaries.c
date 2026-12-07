/*
 * XREFs of KiUpdateThreadQosGroupingSummaries
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KeApplyWobBamQos
 *     KeSetProcessPpmPolicy
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiCompleteKernelInit
 *     KiUpdateThreadPriority
 *     KiUpdateThreadSchedulingProperties
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KzRefreshWorkloadProperties
 * Callees:
 *     KiInterlockedDecrementRankListMembersNoFence
 *     KiInterlockedIncrementRankListMembersNoFence
 */

void __fastcall KiUpdateThreadQosGroupingSummaries(__int64 a1)
{
  __int64 v1; // rdx
  unsigned __int64 v3; // r8
  bool v4; // al
  __int64 v5; // rcx
  __int64 v6; // rdi

  v1 = *(_QWORD *)(a1 + 192);
  v3 = *(_QWORD *)(a1 + 200);
  v4 = (*(_BYTE *)(a1 + 35) & 1) != 0 && (((*(_BYTE *)(*(_QWORD *)(a1 + 56) + 64LL) & 7) - 1) & 0xFFFFFFFA) == 0;
  if ( ((*(_QWORD *)(v1 + 32) & v3) != 0) != v4 )
  {
    v5 = v1 + 640;
    v6 = v1 + 704;
    if ( v4 )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 32), v3);
      KiInterlockedIncrementRankListMembersNoFence(v5, *(_QWORD *)(a1 + 36448));
      KiInterlockedIncrementRankListMembersNoFence(v6, *(_QWORD *)(a1 + 36472));
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 32), ~v3);
      KiInterlockedDecrementRankListMembersNoFence(v5, *(_QWORD *)(a1 + 36448));
      KiInterlockedDecrementRankListMembersNoFence(v6, *(_QWORD *)(a1 + 36472));
    }
  }
}
