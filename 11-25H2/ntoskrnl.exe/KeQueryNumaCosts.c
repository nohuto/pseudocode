/*
 * XREFs of KeQueryNumaCosts
 * Callers:
 *     SaveNodeDistanceInformation
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

PVOID KeQueryNumaCosts()
{
  SIZE_T v0; // rdi
  PVOID Pool2; // rax
  PVOID v2; // rbx

  v0 = 8LL * (unsigned __int16)KeNumberNodes * (unsigned __int16)KeNumberNodes;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v0, 'amuN');
  v2 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, KiActualNodeCost, v0);
  }
  return v2;
}
