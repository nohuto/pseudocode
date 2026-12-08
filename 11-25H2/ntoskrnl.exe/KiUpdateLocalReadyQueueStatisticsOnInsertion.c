/*
 * XREFs of KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callers:
 *     KiQueueReadyThread
 * Callees:
 *     KeIsForceParkingEnabled
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiIsThreadExemptFromForcePark
 *     KiUpdateSoftParkElectionStatisticsOnInsertion
 */

char __fastcall KiUpdateLocalReadyQueueStatisticsOnInsertion(struct _KPRCB *a1, __int64 a2)
{
  __int64 v4; // rax
  char result; // al

  if ( ++a1->ReadyThreadCount == 1 && !a1->ScbQueue.Root )
  {
    _InterlockedOr64((volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues, a1->GroupSetMember);
  }
  v4 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v4;
  a1->ReadyQueueExpectedRunTime += v4;
  KiUpdateSoftParkElectionStatisticsOnInsertion(a1->SharedReadyQueue, a2);
  result = KeIsForceParkingEnabled();
  if ( result && (a1->IdleState & 0x20) != 0 )
  {
    result = KiIsThreadExemptFromForcePark(a2);
    if ( !result )
    {
      return KiArmForceParkDutyCyclingForLocalReadyQueue(a1);
    }
  }
  return result;
}
