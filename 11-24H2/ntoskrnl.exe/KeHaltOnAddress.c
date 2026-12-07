/*
 * XREFs of KeHaltOnAddress
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KiHaltOnAddress
 */

__int64 __fastcall KeHaltOnAddress(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  return KiHaltOnAddress(a1, a2, a3);
}
