/*
 * XREFs of PciIsUnconfiguredBridge @ 0x14001CE34
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x140085ED4 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 */

bool __fastcall PciIsUnconfiguredBridge(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v7; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v8[23]; // [rsp+31h] [rbp-17h] BYREF
  char v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  v7 = 0;
  v8[0] = 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)&v9, 0x18u, 1);
  PciReadConfigRaw(a1, a2, a3, (__int64)&v7, 0x19u, 1);
  PciReadConfigRaw(a1, a2, a3, (__int64)v8, 0x1Au, 1);
  return !v9 && !v7 && v8[0] == 0;
}
