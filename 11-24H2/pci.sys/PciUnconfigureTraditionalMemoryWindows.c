/*
 * XREFs of PciUnconfigureTraditionalMemoryWindows
 * Callers:
 *     PciBus_S0D0
 *     PciFpbPdoInitializeNode
 *     PciProcessNewDevice
 * Callees:
 *     memset
 *     PciWriteDeviceConfig
 */

int __fastcall PciUnconfigureTraditionalMemoryWindows(__int64 a1)
{
  _DWORD v3[22]; // [rsp+20h] [rbp-58h] BYREF

  memset(v3, 0, 0x48uLL);
  v3[8] = 65520;
  v3[11] = 0;
  *(_QWORD *)&v3[9] = 65520LL;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3[8], 0x20u, 0x10u);
}
