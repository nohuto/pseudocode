/*
 * XREFs of VfMiscKeInitializeSemaphore_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscValidateSynchronizationObject
 */

BOOLEAN __fastcall VfMiscKeInitializeSemaphore_Entry(unsigned __int64 *a1)
{
  return ViMiscValidateSynchronizationObject(a1[2], 0x20uLL, *a1);
}
