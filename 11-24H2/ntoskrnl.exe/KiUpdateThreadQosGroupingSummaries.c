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

void __fastcall KiUpdateThreadQosGroupingSummaries(struct _KPRCB *a1)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 GroupSetMember; // r8
  bool v4; // al
  __int64 p_ThreadQosGroupingCoreShareCounts; // rcx
  __int64 p_ThreadQosGroupingModuleShareCounts; // rdi

  SchedulerSubNode = a1->SchedulerSubNode;
  GroupSetMember = a1->GroupSetMember;
  v4 = (a1->IdleState & 1) != 0 && (((a1->PriorityState[64].AllFields & 7) - 1) & 0xFFFFFFFA) == 0;
  if ( ((SchedulerSubNode->ThreadQosGroupingSet & GroupSetMember) != 0) != v4 )
  {
    p_ThreadQosGroupingCoreShareCounts = (__int64)&SchedulerSubNode->ThreadQosGroupingCoreShareCounts;
    p_ThreadQosGroupingModuleShareCounts = (__int64)&SchedulerSubNode->ThreadQosGroupingModuleShareCounts;
    if ( v4 )
    {
      _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->ThreadQosGroupingSet, GroupSetMember);
      KiInterlockedIncrementRankListMembersNoFence(p_ThreadQosGroupingCoreShareCounts, a1->CoreProcessorSet);
      KiInterlockedIncrementRankListMembersNoFence(p_ThreadQosGroupingModuleShareCounts, a1->GroupModuleProcessorSet);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->ThreadQosGroupingSet, ~GroupSetMember);
      KiInterlockedDecrementRankListMembersNoFence(p_ThreadQosGroupingCoreShareCounts, a1->CoreProcessorSet);
      KiInterlockedDecrementRankListMembersNoFence(p_ThreadQosGroupingModuleShareCounts, a1->GroupModuleProcessorSet);
    }
  }
}
