/*
 * XREFs of PciIsDeviceHotplugCapableRaw @ 0x14001C318
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x140085D04 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 */

bool __fastcall PciIsDeviceHotplugCapableRaw(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  _DWORD v9[6]; // [rsp+30h] [rbp-18h] BYREF
  __int16 v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0;
  v9[0] = 0;
  if ( !a4 )
    return 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)&v10, a4 + 2, 2);
  if ( ((((unsigned __int8)v10 >> 4) - 4) & 0xFFFD) != 0 || (v10 & 0x100) == 0 )
    return 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)v9, a4 + 20, 4);
  return (v9[0] & 0x40) != 0;
}
