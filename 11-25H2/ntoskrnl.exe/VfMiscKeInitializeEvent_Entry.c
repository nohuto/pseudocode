/*
 * XREFs of VfMiscKeInitializeEvent_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateSynchronizationObject
 */

BOOLEAN __fastcall VfMiscKeInitializeEvent_Entry(unsigned __int64 *a1)
{
  return ViMiscValidateSynchronizationObject(a1[2], 0x18uLL, *a1);
}
