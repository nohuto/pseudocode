/*
 * XREFs of KiShouldScanSharedReadyQueue
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiUpdateRunTime
 * Callees:
 *     <none>
 */

__int64 __fastcall KiShouldScanSharedReadyQueue(struct _KPRCB *a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( KiForceParkingConfiguration && (a1->IdleState & 0x20) != 0 )
  {
    return 0LL;
  }
  if ( a1->SharedQueueScanOwner )
  {
    return 1LL;
  }
  if ( (a1->IdleState & 0x10) == 0 )
  {
    return 0LL;
  }
  LOBYTE(v1) = a1->SharedReadyQueueMask != 0;
  return v1;
}
