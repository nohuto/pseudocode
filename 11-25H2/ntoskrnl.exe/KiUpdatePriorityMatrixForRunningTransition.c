/*
 * XREFs of KiUpdatePriorityMatrixForRunningTransition
 * Callers:
 *     KeYieldExecution
 *     KiCheckForThreadDispatch
 *     KiExecuteSmtIsolationThread
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiIdleLoop
 *     KiIdleSchedule
 *     KiQuantumEnd
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUpdatePriorityMatrixForRunningTransition(struct _KPRCB *a1, _KTHREAD *a2)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 GroupSetMember; // rcx
  __int64 result; // rax

  a1->CurrentThread = a2;
  if ( a2->WaitBlockFill6[68] == 1 )
  {
    a2->ReadyTime += SharedUserData.TickCount.LowPart - a2->WaitBlock[2].SpareLong;
  }
  a2->WaitBlockFill6[68] = 2;
  SchedulerSubNode = a1->SchedulerSubNode;
  GroupSetMember = a1->GroupSetMember;
  result = SchedulerSubNode->StealableStandbyThreads;
  if ( (result & GroupSetMember) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
  }
  return result;
}
