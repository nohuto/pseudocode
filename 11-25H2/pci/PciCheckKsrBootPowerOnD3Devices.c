/*
 * XREFs of PciCheckKsrBootPowerOnD3Devices @ 0x140083764
 * Callers:
 *     DriverEntry @ 0x140088A6C (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x14004F38C (PciCheckFeatureEnabled.c)
 */

bool __fastcall PciCheckKsrBootPowerOnD3Devices(__int64 a1)
{
  bool result; // al

  result = PciCheckFeatureEnabled(a1, (const WCHAR *)L"KsrBootPowerOnD3Devices");
  PciKsrBootPowerOnD3Devices = result;
  return result;
}
