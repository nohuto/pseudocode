/*
 * XREFs of PciCfgCaptureHtCapabilitySize
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PciReadDeviceConfig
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
