/*
 * XREFs of IppNeighborSetStartOrContinueTimer @ 0x1400425D8
 * Callers:
 *     IppInsertNeighbor @ 0x1400423CC (IppInsertNeighbor.c)
 *     IppPruneNeighborSetUnderLock @ 0x140043C94 (IppPruneNeighborSetUnderLock.c)
 *     IppDropWaitQueue @ 0x140048484 (IppDropWaitQueue.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x140042E60 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppNeighborSetStartOrContinueTimer(__int64 a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick();
  return IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
