/*
 * XREFs of PciIsDeviceMultifunction @ 0x1400209BC
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x140082640 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 */

char __fastcall PciIsDeviceMultifunction(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int8 v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)&v4, 0xEu, 1);
  return v4 >> 7;
}
