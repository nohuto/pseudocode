/*
 * XREFs of MmIsAddressValid
 * Callers:
 *     KiMarkBugCheckRegions
 *     PopMarkComponentsBootPhase
 *     sub_14051BCF8
 * Callees:
 *     MmIsAddressValidEx
 */

BOOLEAN __stdcall MmIsAddressValid(PVOID VirtualAddress)
{
  return MmIsAddressValidEx((__int64)VirtualAddress, 0LL);
}
