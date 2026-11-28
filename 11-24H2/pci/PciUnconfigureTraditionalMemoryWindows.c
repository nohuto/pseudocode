/*
 * XREFs of PciUnconfigureTraditionalMemoryWindows @ 0x140021230
 * Callers:
 *     PciBus_S0D0 @ 0x140025690 (PciBus_S0D0.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciFpbPdoInitializeNode @ 0x140081B4C (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 *     memset @ 0x140034840 (memset.c)
 */

__int64 __fastcall PciUnconfigureTraditionalMemoryWindows(__int64 a1)
{
  _DWORD v3[22]; // [rsp+20h] [rbp-58h] BYREF

  memset(v3, 0, 0x48uLL);
  v3[8] = 65520;
  v3[11] = 0;
  *(_QWORD *)&v3[9] = 65520LL;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3[8], 0x20u, 0x10u);
}
