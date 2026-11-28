/*
 * XREFs of PciSriovBusNumbersRaw @ 0x140016178
 * Callers:
 *     PciPreScanSubtree @ 0x1400855B8 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x140007AB0 (PciReadConfigRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1400164BC (PciFindExtCapOffsetRaw.c)
 *     PciWriteConfigRaw @ 0x14001AB24 (PciWriteConfigRaw.c)
 */

__int16 __fastcall PciSriovBusNumbersRaw(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  int ExtCapOffsetRaw; // eax
  int v9; // r15d
  int v10; // edi
  _WORD v12[2]; // [rsp+30h] [rbp-10h] BYREF
  __int16 v13; // [rsp+34h] [rbp-Ch] BYREF
  _WORD v14[2]; // [rsp+38h] [rbp-8h] BYREF
  __int16 v15; // [rsp+3Ch] [rbp-4h] BYREF

  v15 = 0;
  v12[0] = 0;
  v13 = 0;
  v14[0] = 0;
  ExtCapOffsetRaw = PciFindExtCapOffsetRaw(a1, a2, a3, 16, 0LL);
  v9 = ExtCapOffsetRaw;
  if ( ExtCapOffsetRaw )
  {
    if ( a4 )
    {
      v10 = ExtCapOffsetRaw + 8;
      PciReadConfigRaw(a1, a2, a3, (__int64)v12, ExtCapOffsetRaw + 8, 2);
      v12[0] |= 0x10u;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _WORD *, int, int))PciWriteConfigRaw)(a1, a2, a3, v12, v10, 2);
    }
    PciReadConfigRaw(a1, a2, a3, (__int64)&v15, v9 + 20, 2);
    PciReadConfigRaw(a1, a2, a3, (__int64)&v13, v9 + 14, 2);
    PciReadConfigRaw(a1, a2, a3, (__int64)v14, v9 + 22, 2);
    LOWORD(ExtCapOffsetRaw) = (unsigned __int16)(v15 + v14[0] * (v13 - 1)) >> 8;
  }
  return ExtCapOffsetRaw;
}
