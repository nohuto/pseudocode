/*
 * XREFs of KiUpdateStandbyStealSummaryForStandbyChange
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiUpdateThreadPriority
 *     KiUpdateThreadSchedulingProperties
 * Callees:
 *     KiMayStealStandbyThread
 */

bool __fastcall KiUpdateStandbyStealSummaryForStandbyChange(struct _KPRCB *a1)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  unsigned __int64 GroupSetMember; // rsi
  volatile unsigned __int64 StealableStandbyThreads; // rbx
  bool result; // al

  SchedulerSubNode = a1->SchedulerSubNode;
  GroupSetMember = a1->GroupSetMember;
  StealableStandbyThreads = SchedulerSubNode->StealableStandbyThreads;
  result = KiMayStealStandbyThread((__int64)a1, 0LL, 1);
  if ( ((StealableStandbyThreads & GroupSetMember) != 0) != result )
  {
    if ( result )
    {
      _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, GroupSetMember);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
    }
  }
  return result;
}
