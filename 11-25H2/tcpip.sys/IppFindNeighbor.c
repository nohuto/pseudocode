/*
 * XREFs of IppFindNeighbor
 * Callers:
 *     IpGetAllNeighborParameters
 * Callees:
 *     IppFindNeighborUnderNSLock
 *     RtlAcquireReadLock
 */

_LIST_ENTRY **__fastcall IppFindNeighbor(__int64 a1, _LIST_ENTRY *a2, const void *a3)
{
  _LIST_ENTRY **NeighborUnderNSLock; // rax
  _LIST_ENTRY **v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  NewIrql = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &NewIrql);
  NeighborUnderNSLock = IppFindNeighborUnderNSLock((_QWORD *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  v7 = NeighborUnderNSLock;
  KeLowerIrql(NewIrql);
  return v7;
}
