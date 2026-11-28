/*
 * XREFs of PciReadHeaderTypeRaw @ 0x14001BBE0
 * Callers:
 *     PciPreScanSubtree @ 0x140085788 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 */

char __fastcall PciReadHeaderTypeRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)&v4, 0xEu, 1);
  return v4;
}
