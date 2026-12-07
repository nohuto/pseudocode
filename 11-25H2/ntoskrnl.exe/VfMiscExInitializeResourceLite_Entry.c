/*
 * XREFs of VfMiscExInitializeResourceLite_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateSynchronizationObject
 */

BOOLEAN __fastcall VfMiscExInitializeResourceLite_Entry(unsigned __int64 *a1)
{
  return ViMiscValidateSynchronizationObject(a1[1], 0x68uLL, *a1);
}
