/*
 * XREFs of ArbInitializeOrderingList
 * Callers:
 *     ArbBuildAssignmentOrdering
 *     PciInitializeMemoryOrderingLists
 * Callees:
 *     <none>
 */

__int64 __fastcall ArbInitializeOrderingList(__int64 a1)
{
  PVOID Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'LbrA');
  *(_QWORD *)(a1 + 8) = Pool2;
  *(_WORD *)a1 = 0;
  if ( Pool2 )
  {
    *(_WORD *)(a1 + 2) = 16;
    return 0LL;
  }
  else
  {
    *(_WORD *)(a1 + 2) = 0;
    return 3221225626LL;
  }
}
