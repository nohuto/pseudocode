/*
 * XREFs of RtlCreateHashTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCreateHashTable
 */

BOOLEAN RtlCreateHashTable(PRTL_DYNAMIC_HASH_TABLE *HashTable, ULONG Shift, ULONG Flags)
{
  return RtlpCreateHashTable((PVOID *)HashTable, 0x80u, Shift, Flags);
}
