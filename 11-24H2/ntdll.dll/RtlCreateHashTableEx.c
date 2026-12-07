/*
 * XREFs of RtlCreateHashTableEx
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCreateHashTable
 */

// attributes: thunk
BOOLEAN RtlCreateHashTableEx(PRTL_DYNAMIC_HASH_TABLE *HashTable, ULONG InitialSize, ULONG Shift, ULONG Flags)
{
  return RtlpCreateHashTable((PVOID *)HashTable, InitialSize, Shift, Flags);
}
