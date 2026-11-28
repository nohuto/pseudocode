/*
 * XREFs of PciCfgCaptureHtCapabilitySize @ 0x140055940
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int16 __fastcall PciCfgCaptureHtCapabilitySize(__int64 a1, unsigned __int16 a2)
{
  __int16 result; // ax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]

  result = 0;
  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, a2, 4u);
    return ~(4 * BYTE2(v3)) & 8 | 4;
  }
  return result;
}
