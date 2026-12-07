/*
 * XREFs of PciDisableBridgeARIRaw
 * Callers:
 *     PciPreScanSubtree
 * Callees:
 *     PciFindCapOffsetRaw
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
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
  PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&v11, v6, 2);
  v11 &= ~0x20u;
  LODWORD(v9) = v6;
  return PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)&v11, v9, 2u);
}
