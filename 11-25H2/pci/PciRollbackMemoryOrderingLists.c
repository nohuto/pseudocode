/*
 * XREFs of PciRollbackMemoryOrderingLists @ 0x140051858
 * Callers:
 *     PciMemoryArbiter_RetestAllocation @ 0x140051740 (PciMemoryArbiter_RetestAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x140051830 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1400865B0 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     ArbFreeOrderingList @ 0x1400707A8 (ArbFreeOrderingList.c)
 */

__int64 __fastcall PciRollbackMemoryOrderingLists(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8

  v1 = *(_QWORD *)(a1 + 312);
  if ( *(_BYTE *)(v1 + 24) )
  {
    ArbFreeOrderingList(v1 + 40);
    ArbFreeOrderingList(v1 + 56);
    result = 0LL;
    v3 = *(_OWORD *)(v1 + 88);
    *(_OWORD *)(v1 + 32) = *(_OWORD *)(v1 + 72);
    v4 = *(_QWORD *)(v1 + 104);
    *(_OWORD *)(v1 + 48) = v3;
    *(_QWORD *)(v1 + 64) = v4;
    *(_OWORD *)(v1 + 72) = 0LL;
    *(_OWORD *)(v1 + 88) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
  }
  *(_BYTE *)(v1 + 24) = 0;
  return result;
}
