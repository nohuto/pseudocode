/*
 * XREFs of PciReadBusNumsRaw @ 0x140020B24
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x140085D04 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanBus @ 0x1400879C0 (PciPreScanBus.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciReadBusNumsRaw(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  PciReadConfigRaw(a1, a2, a3, a4, 0x18u, 1);
  PciReadConfigRaw(a1, a2, a3, a5, 0x19u, 1);
  return PciReadConfigRaw(a1, a2, a3, a6, 0x1Au, 1);
}
