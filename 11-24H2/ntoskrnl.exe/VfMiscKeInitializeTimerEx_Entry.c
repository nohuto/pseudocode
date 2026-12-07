/*
 * XREFs of VfMiscKeInitializeTimerEx_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateSynchronizationObject
 */

BOOLEAN __fastcall VfMiscKeInitializeTimerEx_Entry(unsigned __int64 *a1)
{
  return ViMiscValidateSynchronizationObject(a1[2], 0x40uLL, *a1);
}
