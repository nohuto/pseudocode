/*
 * XREFs of WfpHashtableIteratorDestroy
 * Callers:
 *     IdpDeleteAllStateEntries
 *     IdpQosDeleteAllFlows
 *     IPsecDeleteAllFwdStateEntries
 *     IPsecVisitHashTableEntries
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
