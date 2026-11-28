/*
 * XREFs of PciIsDeviceFpbRaw @ 0x1400162B4
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x140085D04 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x14001659C (PciFindCapOffsetRaw.c)
 */

bool __fastcall PciIsDeviceFpbRaw(int a1, int a2, int a3)
{
  return (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 21) != 0;
}
