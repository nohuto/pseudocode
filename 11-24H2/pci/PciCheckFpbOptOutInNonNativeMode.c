/*
 * XREFs of PciCheckFpbOptOutInNonNativeMode @ 0x14004F368
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x14004F38C (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckFpbOptOutInNonNativeMode(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"FpbOptOutInNonNativeMode");
  PciFpbOptOutInNonNativeMode = result;
  return result;
}
