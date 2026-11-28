/*
 * XREFs of PciCheckDsmIgnoreBootConfigStrictMode @ 0x14004F344
 * Callers:
 *     DriverEntry @ 0x140088A6C (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x14004F38C (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckDsmIgnoreBootConfigStrictMode(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"PciDsmIgnoreBootConfigStrictMode");
  PciDsmIgnoreBootConfigStrictMode = result;
  return result;
}
