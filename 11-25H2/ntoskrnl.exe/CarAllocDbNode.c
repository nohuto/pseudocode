/*
 * XREFs of CarAllocDbNode
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CarAllocDbNode(__int64 a1, unsigned int a2)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, a2, 'oNaC');
}
