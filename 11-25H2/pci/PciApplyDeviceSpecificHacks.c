/*
 * XREFs of PciApplyDeviceSpecificHacks @ 0x14004FBBC
 * Callers:
 *     PciApplyInitialHacks @ 0x14007F1E4 (PciApplyInitialHacks.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciDisconnectDevice @ 0x14000B900 (PciDisconnectDevice.c)
 *     PciReconnectDevice @ 0x140018C8C (PciReconnectDevice.c)
 */

void __fastcall PciApplyDeviceSpecificHacks(__int64 a1)
{
  bool v2; // zf
  unsigned __int8 v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v2 = *(_BYTE *)(a1 + 52) == 2;
  v3 = 0;
  if ( v2 )
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v4, 0x44u, 4u);
  if ( *(_WORD *)(a1 + 40) == 4116 && *(_WORD *)(a1 + 42) == 149 )
  {
    PciDisconnectDevice(a1);
    PciReadDeviceConfig(a1, &v3, 0xE0u, 1u);
    v3 = v3 & 0xFC | 1;
    PciWriteDeviceConfig(a1, &v3, 0xE0u, 1u);
    PciReconnectDevice(a1);
  }
}
