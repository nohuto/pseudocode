/*
 * XREFs of WfpHashtableIteratorCreate @ 0x140108288
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x14026A264 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x14026BA58 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x14028265C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x140282F9C (IdpQosDeleteAllFlows.c)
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
