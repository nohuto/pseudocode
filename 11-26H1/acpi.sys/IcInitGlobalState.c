/*
 * XREFs of IcInitGlobalState
 * Callers:
 *     AcpiIrqLibInitializeGlobalState
 * Callees:
 *     <none>
 */

__int64 IcInitGlobalState()
{
  qword_14008C3E8 = (__int64)&IcListHead;
  IcListHead = (__int64)&IcListHead;
  return 0LL;
}
