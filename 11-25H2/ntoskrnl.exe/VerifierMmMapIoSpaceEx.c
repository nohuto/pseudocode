/*
 * XREFs of VerifierMmMapIoSpaceEx
 * Callers:
 *     <none>
 * Callees:
 *     MmMapIoSpaceEx
 */

PVOID __fastcall VerifierMmMapIoSpaceEx(PHYSICAL_ADDRESS a1, SIZE_T a2, ULONG a3)
{
  return MmMapIoSpaceEx(a1, a2, a3);
}
