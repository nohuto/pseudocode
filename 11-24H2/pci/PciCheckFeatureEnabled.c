/*
 * XREFs of PciCheckFeatureEnabled @ 0x14004F38C
 * Callers:
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x14004F344 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 *     PciCheckFpbOptOutInNonNativeMode @ 0x14004F368 (PciCheckFpbOptOutInNonNativeMode.c)
 *     PciCheckKsrBootPowerOnD3Devices @ 0x140083934 (PciCheckKsrBootPowerOnD3Devices.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1400735CC (PciGetRegistryValue.c)
 */

bool __fastcall PciCheckFeatureEnabled(__int64 a1, const WCHAR *a2)
{
  bool v3; // bl
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  if ( (int)PciGetRegistryValue(a2, (__int64)&P, (__int64)&v4) < 0 )
    return 0;
  v3 = *(_DWORD *)P == 1;
  ExFreePoolWithTag(P, 0x42696350u);
  return v3;
}
