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

void __fastcall KiUpdateLocalReadyQueueStatisticsOnInsertion(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  if ( ++*(_DWORD *)(a1 + 34420) == 1 && !*(_QWORD *)(a1 + 33840) )
  {
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a1 + 192) + 384LL), *(_QWORD *)(a1 + 200));
  }
  v4 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v4;
  *(_QWORD *)(a1 + 34424) += v4;
  KiUpdateSoftParkElectionStatisticsOnInsertion(*(_QWORD *)(a1 + 36424), a2);
  if ( (unsigned __int8)KeIsForceParkingEnabled(v6, v5)
    && (*(_BYTE *)(a1 + 35) & 0x20) != 0
    && !KiIsThreadExemptFromForcePark(a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue((_QWORD *)a1);
  }
}
