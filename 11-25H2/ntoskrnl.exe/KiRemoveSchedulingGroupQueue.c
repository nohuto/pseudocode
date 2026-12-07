/*
 * XREFs of ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiResetScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     KeSetSchedulingGroupRankBias
 *     KiGroupSchedulingQuantumEnd
 *     KiQueueReadyThread
 *     KiRemoveThreadFromScbQueue
 *     KiUpdateGroupSchedulingRank
 * Callees:
 *     RtlRbRemoveNode
 */

void __fastcall KiRemoveSchedulingGroupQueue(struct _KPRCB *a1, struct _KSCB *a2, char a3)
{
  _RTL_RB_TREE *p_ScbQueue; // rsi
  _KSCB **p_Parent; // r14
  _KSCB *Parent; // rax
  _RTL_RB_TREE *p_ChildScbQueue; // rdi
  unsigned __int64 Root; // rax

  p_ScbQueue = &a1->ScbQueue;
  do
  {
    p_Parent = &a2->Parent;
    Parent = a2->Parent;
    p_ChildScbQueue = &Parent->ChildScbQueue;
    if ( !Parent )
    {
      p_ChildScbQueue = p_ScbQueue;
    }
    if ( a3 )
    {
      a2->ReadyTime += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2->InsertTime;
    }
    a2->PrcbLockFlags &= ~1u;
    RtlRbRemoveNode(p_ChildScbQueue, &a2->QueueNode);
    if ( p_ChildScbQueue == p_ScbQueue && !p_ScbQueue->Root && !a1->ReadyThreadCount )
    {
      _InterlockedAnd64(
        (volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues,
        ~a1->GroupSetMember);
    }
    a2 = *p_Parent;
    if ( !*p_Parent || (*(_BYTE *)&a2->0 & 1) == 0 )
    {
      break;
    }
    Root = (unsigned __int64)a2->ChildScbQueue.Root;
    if ( (*(_BYTE *)&a2->ChildScbQueue.0 & 1) == 0 )
    {
      goto LABEL_14;
    }
    if ( Root )
    {
      Root ^= (unsigned __int64)&a2->ChildScbQueue;
LABEL_14:
      if ( Root )
      {
        return;
      }
    }
  }
  while ( !a2->ReadySummary );
}
