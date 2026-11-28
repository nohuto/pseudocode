/*
 * XREFs of PciGetIntelAccelTypeFromDeviceId @ 0x1400219A8
 * Callers:
 *     PcipCheckIntelDeviceLicensing @ 0x140021A04 (PcipCheckIntelDeviceLicensing.c)
 *     PcipUpdateLicenseCounterOnRemove @ 0x140021F18 (PcipUpdateLicenseCounterOnRemove.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetIntelAccelTypeFromDeviceId(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx

  v1 = a1 - 2853;
  if ( !v1 )
    return 3LL;
  v2 = v1 - 473;
  if ( !v2 )
    return 2LL;
  v3 = v2 - 6674;
  if ( !v3 )
    return 1LL;
  v4 = v3 - 1;
  if ( !v4 )
    return 1LL;
  v5 = v4 - 8751;
  if ( v5 && (v6 = v5 - 1) != 0 && (unsigned int)(v6 - 1) >= 2 )
    return 4LL;
  else
    return 0LL;
}
