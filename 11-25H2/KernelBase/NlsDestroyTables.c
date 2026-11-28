/*
 * XREFs of NlsDestroyTables @ 0x1800EB20C
 * Callers:
 *     NlsProcessDestroy @ 0x1800EAB24 (NlsProcessDestroy.c)
 *     NlsProcessInitialize @ 0x1800EACC4 (NlsProcessInitialize.c)
 * Callees:
 *     DestroyLocNameHashTable @ 0x1800EB25C (DestroyLocNameHashTable.c)
 *     DestroyCodePageHashTable @ 0x1800EB30C (DestroyCodePageHashTable.c)
 */

BOOLEAN NlsDestroyTables()
{
  BOOLEAN result; // al

  DestroyCodePageHashTable();
  result = DestroyLocNameHashTable();
  if ( P )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  P = 0LL;
  return result;
}
