/*
 * XREFs of NlsDestroyTables @ 0x180062FF0
 * Callers:
 *     NlsProcessInitialize @ 0x180062A7C (NlsProcessInitialize.c)
 *     NlsProcessDestroy @ 0x180064C60 (NlsProcessDestroy.c)
 * Callees:
 *     DestroyLocNameHashTable @ 0x180064AF0 (DestroyLocNameHashTable.c)
 *     DestroyCodePageHashTable @ 0x180064B98 (DestroyCodePageHashTable.c)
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
