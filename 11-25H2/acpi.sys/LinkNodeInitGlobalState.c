/*
 * XREFs of LinkNodeInitGlobalState
 * Callers:
 *     AcpiIrqLibInitializeGlobalState
 * Callees:
 *     <none>
 */

__int64 LinkNodeInitGlobalState()
{
  qword_1400898B8 = (__int64)&LinkNodeListHead;
  LinkNodeListHead = (__int64)&LinkNodeListHead;
  return 0LL;
}
