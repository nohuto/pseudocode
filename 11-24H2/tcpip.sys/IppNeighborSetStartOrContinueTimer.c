/*
 * XREFs of IppNeighborSetStartOrContinueTimer
 * Callers:
 *     IppDropWaitQueue
 *     IppInsertNeighbor
 *     IppPruneNeighborSetUnderLock
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick
 *     IppTimerUpdateNextExpirationTick
 */

void __fastcall IppNeighborSetStartOrContinueTimer(_QWORD *a1, unsigned int a2)
{
  unsigned int ExpirationTick; // eax

  ExpirationTick = IppNeighborSetComputeNextExpirationTick(a1, a2);
  IppTimerUpdateNextExpirationTick(a2, ExpirationTick);
}
