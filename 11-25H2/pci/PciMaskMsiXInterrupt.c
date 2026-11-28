/*
 * XREFs of PciMaskMsiXInterrupt @ 0x14000A0FC
 * Callers:
 *     PciDisableInterrupts @ 0x14000A910 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int64 __fastcall PciMaskMsiXInterrupt(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v3; // r8d
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v1 = (unsigned int)*(unsigned __int8 *)(a1 + 61) + 2;
  v5 = 0LL;
  v6 = 0;
  PciReadDeviceConfig(a1, (char *)&v5 + 2, v1, 2LL);
  v3 = *(unsigned __int8 *)(a1 + 61) + 2;
  WORD1(v5) &= ~0x8000u;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5 + 2, v3, 2u);
}
