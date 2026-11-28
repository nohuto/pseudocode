/*
 * XREFs of ArbFreeOrderingList @ 0x1400707A8
 * Callers:
 *     PciRollbackMemoryOrderingLists @ 0x140051858 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x14005F590 (PciApplyBrokenVideoHack.c)
 *     ArbBuildAssignmentOrdering @ 0x14006F8BC (ArbBuildAssignmentOrdering.c)
 *     PciDestroyArbiters @ 0x14006FDF8 (PciDestroyArbiters.c)
 *     ArbDeleteArbiterInstance @ 0x14006FF64 (ArbDeleteArbiterInstance.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x140070660 (PciMemoryArbiter_CommitAllocation.c)
 * Callees:
 *     <none>
 */

void __fastcall ArbFreeOrderingList(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
}
