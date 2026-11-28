/*
 * XREFs of PciProgramHtMsiMapCapability @ 0x14001BF14
 * Callers:
 *     PciBusPowerUpCompletion @ 0x1400045E0 (PciBusPowerUpCompletion.c)
 *     PciRestoreDeviceRegisters @ 0x14000A2A8 (PciRestoreDeviceRegisters.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int64 __fastcall PciProgramHtMsiMapCapability(__int64 a1)
{
  unsigned int v1; // r8d
  int v3; // r8d
  int v4; // r8d
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int8 v7[8]; // [rsp+28h] [rbp-18h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 63);
  v6 = 0LL;
  *(_DWORD *)v7 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v6, v1, 4u);
  if ( (v6 & 0x20000) == 0 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v6, *(unsigned __int8 *)(a1 + 63), 0xCu);
    if ( (HIDWORD(v6) & 0xFFF00000) != 0xFEE00000 || *(_DWORD *)v7 )
    {
      v3 = *(unsigned __int8 *)(a1 + 63);
      *(_DWORD *)v7 = 0;
      HIDWORD(v6) = HIDWORD(v6) & 0xFFFFF | 0xFEE00000;
      PciWriteDeviceConfig(a1, (unsigned __int8 *)&v6 + 4, v3 + 4, 4u);
      PciWriteDeviceConfig(a1, v7, *(unsigned __int8 *)(a1 + 63) + 8, 4u);
    }
  }
  if ( (v6 & 0x10000) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 63);
    WORD1(v6) |= 1u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v6 + 2, v4 + 2, 2u);
  }
  return 0LL;
}
