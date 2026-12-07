/*
 * XREFs of RtlWeaklyEnumerateEntryHashTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlEnumerateEntryHashTable
 */

// attributes: thunk
PRTL_DYNAMIC_HASH_TABLE_ENTRY RtlWeaklyEnumerateEntryHashTable(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator)
{
  return RtlEnumerateEntryHashTable(HashTable, Enumerator);
}
