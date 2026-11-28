/*
 * XREFs of IppNeighborSetNeedsPruning @ 0x140046D2C
 * Callers:
 *     IppInsertNeighbor @ 0x1400423CC (IppInsertNeighbor.c)
 *     IppPruneNeighborSetUnderLock @ 0x140043C94 (IppPruneNeighborSetUnderLock.c)
 *     IppNeighborSetTimeout @ 0x140046970 (IppNeighborSetTimeout.c)
 *     IppPruneNeighborSet @ 0x140111A1C (IppPruneNeighborSet.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppNeighborSetNeedsPruning(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) > *(_DWORD *)(a1 + 8)
      || *(_DWORD *)(*(_QWORD *)(a1 + 32) + 88LL) > *(_DWORD *)(*(_QWORD *)(a1 + 32) + 92LL);
}
