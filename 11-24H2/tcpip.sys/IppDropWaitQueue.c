/*
 * XREFs of IppDropWaitQueue
 * Callers:
 *     IppNeighborTimeout
 *     IppResolveNeighbor
 *     IppUninitializeNeighbor
 * Callees:
 *     IppDiscardSendPackets
 *     IppNeighborSetStartOrContinueTimer
 */

void __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (__int64)a2, 260LL, 0LL, 0, 0, 3, -536854214);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[41];
  a1[41] = a2;
  IppNeighborSetStartOrContinueTimer(a1 + 39, a3);
}
