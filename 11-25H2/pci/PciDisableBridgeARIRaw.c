/*
 * XREFs of PciDisableBridgeARIRaw @ 0x140025CA4
 * Callers:
 *     PciPreScanSubtree @ 0x1400855B8 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x14001659C (PciFindCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x14001AB24 (PciWriteConfigRaw.c)
 */

__int64 __fastcall PciDisableBridgeARIRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // edi
  char v8; // [rsp+20h] [rbp-18h]
  ULONG_PTR v9; // [rsp+20h] [rbp-18h]
  __int16 v10; // [rsp+28h] [rbp-10h]
  __int16 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0;
  v6 = PciFindCapOffsetRaw(a1, a2, a3, 16, v8, v10) + 40;
  PciReadConfigRaw(a1, a2, a3, (__int64)&v11, v6, 2);
  v11 &= ~0x20u;
  LODWORD(v9) = v6;
  return PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)&v11, v9, 2u);
}
