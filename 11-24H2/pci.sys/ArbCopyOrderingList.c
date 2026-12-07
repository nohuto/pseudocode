/*
 * XREFs of ArbCopyOrderingList
 * Callers:
 *     PciInitializeMemoryOrderingLists
 * Callees:
 *     memmove
 */

__int64 __fastcall ArbCopyOrderingList(__int64 a1, unsigned __int16 *a2)
{
  PVOID Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * a2[1], 'LbrA');
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_WORD *)a1 = *a2;
  *(_WORD *)(a1 + 2) = a2[1];
  if ( *a2 )
  {
    memmove(Pool2, *((const void **)a2 + 1), 16LL * *a2);
  }
  return 0LL;
}
