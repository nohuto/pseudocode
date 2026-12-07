/*
 * XREFs of RtlInitWeakEnumerationHashTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlInitEnumerationHashTable
 */

// attributes: thunk
BOOLEAN RtlInitWeakEnumerationHashTable(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator)
{
  return RtlInitEnumerationHashTable(HashTable, Enumerator);
}
