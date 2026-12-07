/*
 * XREFs of WfpHashtableIteratorCreate
 * Callers:
 *     IdpDeleteAllStateEntries
 *     IdpQosDeleteAllFlows
 *     IPsecDeleteAllFwdStateEntries
 *     IPsecVisitHashTableEntries
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableIteratorCreate(_RTL_DYNAMIC_HASH_TABLE *a1, __int64 a2)
{
  BOOLEAN result; // al

  result = RtlInitEnumerationHashTable(a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 8));
  *(_QWORD *)a2 = a1;
  return result;
}
