/*
 * XREFs of LinkNodeInitGlobalState
 * Callers:
 *     AcpiIrqLibInitializeGlobalState
 * Callees:
 *     <none>
 */

__int64 LinkNodeInitGlobalState()
{
  qword_14008C4B8 = (__int64)&LinkNodeListHead;
  LinkNodeListHead = (__int64)&LinkNodeListHead;
  return 0LL;
}
