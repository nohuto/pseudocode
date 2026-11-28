/*
 * XREFs of IppFindNeighbor @ 0x14004C6F0
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14004D3D0 (IpGetAllNeighborParameters.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x14000DE00 (IppFindNeighborUnderNSLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 */

_LIST_ENTRY **__fastcall IppFindNeighbor(__int64 a1, _LIST_ENTRY *a2, const void *a3)
{
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v7; // rbx

  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 296));
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((_QWORD *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  v7 = NeighborUnderNSLock;
  KeLowerIrql(0);
  return v7;
}
