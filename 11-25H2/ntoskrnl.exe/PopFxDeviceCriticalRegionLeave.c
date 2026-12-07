/*
 * XREFs of PopFxDeviceCriticalRegionLeave
 * Callers:
 *     PopFxActivateComponentWorker
 *     PopFxCompleteComponentActivation
 *     PopFxIdleWorker
 *     PopFxIdleWorkerTail
 * Callees:
 *     KeLeaveGuardedRegion
 */

void __fastcall PopFxDeviceCriticalRegionLeave(__int64 a1)
{
  if ( KeGetCurrentIrql() < 2u && (*(_DWORD *)(a1 + 864) & 0x1000) != 0 )
  {
    KeLeaveGuardedRegion();
  }
}
