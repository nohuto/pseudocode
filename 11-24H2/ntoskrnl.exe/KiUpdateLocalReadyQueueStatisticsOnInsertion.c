/*
 * XREFs of KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiQueueReadyThread
 * Callees:
 *     KeIsForceParkingEnabled
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiIsThreadExemptFromForcePark
 *     KiUpdateSoftParkElectionStatisticsOnInsertion
 */

void __fastcall KiUpdateLocalReadyQueueStatisticsOnInsertion(struct _KPRCB *a1, __int64 a2)
{
  __int64 v4; // rax

  if ( ++a1->ReadyThreadCount == 1 && !a1->ScbQueue.Root )
  {
    _InterlockedOr64((volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues, a1->GroupSetMember);
  }
  v4 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v4;
  a1->ReadyQueueExpectedRunTime += v4;
  KiUpdateSoftParkElectionStatisticsOnInsertion((__int64)a1->SharedReadyQueue, a2);
  if ( KeIsForceParkingEnabled() && (a1->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark((struct _KTHREAD *)a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue(a1);
  }
}
