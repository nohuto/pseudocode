/*
 * XREFs of RtlCreateHashTable
 * Callers:
 *     SepInitializeLowBoxNumberTable
 *     SepInitializeSharedSidMap
 *     SepSetTokenCachedHandles
 * Callees:
 *     RtlpCreateHashTable
 */

BOOLEAN __stdcall RtlCreateHashTable(PRTL_DYNAMIC_HASH_TABLE *HashTable, ULONG Shift, ULONG Flags)
{
  return RtlpCreateHashTable((PVOID *)HashTable, 0x80u, Shift, Flags);
}
