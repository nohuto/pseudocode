/*
 * XREFs of ArbFreeOrderingList @ 0x140070808
 * Callers:
 *     PciRollbackMemoryOrderingLists @ 0x140051858 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x14005F590 (PciApplyBrokenVideoHack.c)
 *     ArbBuildAssignmentOrdering @ 0x14006F91C (ArbBuildAssignmentOrdering.c)
 *     PciDestroyArbiters @ 0x14006FE58 (PciDestroyArbiters.c)
 *     ArbDeleteArbiterInstance @ 0x14006FFC4 (ArbDeleteArbiterInstance.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1400706C0 (PciMemoryArbiter_CommitAllocation.c)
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
