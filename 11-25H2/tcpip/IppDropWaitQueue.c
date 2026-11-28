/*
 * XREFs of IppDropWaitQueue @ 0x140048484
 * Callers:
 *     IppUninitializeNeighbor @ 0x14004833C (IppUninitializeNeighbor.c)
 *     IppResolveNeighbor @ 0x14006C328 (IppResolveNeighbor.c)
 *     IppNeighborTimeout @ 0x140137354 (IppNeighborTimeout.c)
 * Callees:
 *     IppNeighborSetStartOrContinueTimer @ 0x1400425D8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppDiscardSendPackets @ 0x1400ED53C (IppDiscardSendPackets.c)
 */

__int64 __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (_DWORD)a2, 260, 0, 0, 0, 3, -536854214);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[41];
  a1[41] = a2;
  return IppNeighborSetStartOrContinueTimer((__int64)(a1 + 39), a3);
}
