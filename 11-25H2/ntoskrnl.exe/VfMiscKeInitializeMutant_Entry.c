/*
 * XREFs of VfMiscKeInitializeMutant_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateSynchronizationObject
 */

BOOLEAN __fastcall VfMiscKeInitializeMutant_Entry(unsigned __int64 *a1)
{
  return ViMiscValidateSynchronizationObject(a1[2], 0x38uLL, *a1);
}
