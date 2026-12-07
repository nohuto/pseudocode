/*
 * XREFs of ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 * Callers:
 *     KiAttemptToScheduleThreadToBusyIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KiCheckForMaxOverQuotaScb
 *     KiComputeThreadQos
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadExemptFromForcePark
 *     KiShouldPreemptionBeDeferred
 */

unsigned __int8 __fastcall KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry(
        struct _KI_RESCHEDULE_CONTEXT_ENTRY *a1,
        __int64 a2,
        struct _KPRCB *a3,
        struct _KSHARED_READY_QUEUE *a4)
{
  _KPRCB *Prcb; // rbx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v6; // r9
  struct _KSHARED_READY_QUEUE *SharedReadyQueue; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  int v11; // eax
  unsigned int v12; // r8d
  unsigned __int64 AvailableMask; // rcx
  _KSCHEDULING_GROUP *volatile v15; // rax
  __int64 v16; // rdx

  Prcb = a1->Prcb;
  v6 = a1;
  if ( KiForceParkingConfiguration && (Prcb->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
  {
    return 0;
  }
  if ( !a4 && Prcb == a3 )
  {
    return 1;
  }
  SharedReadyQueue = v6->SharedReadyQueue;
  if ( !SharedReadyQueue || SharedReadyQueue != a4 )
  {
    return 0;
  }
  SchedulerSubNode = Prcb->SchedulerSubNode;
  v11 = KiComputeThreadQos(a2);
  v12 = *(_DWORD *)(a2 + 80);
  if ( v12 <= *(_DWORD *)(a2 + 84) )
  {
    v12 = *(_DWORD *)(a2 + 84);
  }
  if ( ((AvailableMask = SchedulerSubNode->HeteroSets[*(unsigned __int8 *)(a2 + 517)
                                                    + SchedulerSubNode->WorkloadClasses
                                                    * ((unsigned int)(v12 >= KiDynamicHeteroCpuPolicyExpectedCycles)
                                                     + 2 * v11)].AvailableMask,
         (AvailableMask & Prcb->GroupSetMember) != 0)
     || (AvailableMask & a4->Affinity & SchedulerSubNode->NonParkedSet) == 0)
    && (Prcb == a3
     || (v15 = *(_KSCHEDULING_GROUP *volatile *)(a2 + 104)) == 0LL
     || !KiIsThreadConstrainedBySchedulingGroup(a2, (char *)v15 + Prcb->ScbOffset)
     || !KiCheckForMaxOverQuotaScb(v16)
     || KiShouldPreemptionBeDeferred(a2)) )
  {
    return 1;
  }
  else
  {
    return 0;
  }
}
