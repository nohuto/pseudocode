/*
 * XREFs of PciUnconfigureTraditionalBusNumber @ 0x14001BB80
 * Callers:
 *     PciBus_S0D0 @ 0x140025640 (PciBus_S0D0.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciFpbPdoInitializeNode @ 0x140081AEC (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciUnconfigureTraditionalBusNumber(__int64 a1)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  PciWriteDeviceConfig(a1, &v3, 0x18u, 1u);
  PciWriteDeviceConfig(a1, &v3, 0x19u, 1u);
  return PciWriteDeviceConfig(a1, &v3, 0x1Au, 1u);
}
