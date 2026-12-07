/*
 * XREFs of PciSriovBusNumbersRaw
 * Callers:
 *     PciPreScanSubtree
 * Callees:
 *     PciFindExtCapOffsetRaw
 *     PciReadConfigRaw
 *     PciWriteConfigRaw
 */

__int16 __fastcall PciSriovBusNumbersRaw(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  int ExtCapOffsetRaw; // eax
  int v9; // r15d
  int v10; // edi
  ULONG_PTR v12; // [rsp+20h] [rbp-20h]
  int v13; // [rsp+28h] [rbp-18h]
  unsigned __int8 v14[4]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 v15[4]; // [rsp+34h] [rbp-Ch] BYREF
  unsigned __int8 v16[4]; // [rsp+38h] [rbp-8h] BYREF
  unsigned __int8 v17[4]; // [rsp+3Ch] [rbp-4h] BYREF

  *(_WORD *)v17 = 0;
  *(_WORD *)v14 = 0;
  *(_WORD *)v15 = 0;
  *(_WORD *)v16 = 0;
  ExtCapOffsetRaw = PciFindExtCapOffsetRaw(a1, a2, a3, 16, 0LL, v13);
  v9 = ExtCapOffsetRaw;
  if ( ExtCapOffsetRaw )
  {
    if ( a4 )
    {
      v10 = ExtCapOffsetRaw + 8;
      PciReadConfigRaw(a1, a2, a3, v14, ExtCapOffsetRaw + 8, 2);
      *(_WORD *)v14 |= 0x10u;
      LODWORD(v12) = v10;
      PciWriteConfigRaw(a1, a2, a3, v14, v12, 2u);
    }
    PciReadConfigRaw(a1, a2, a3, v17, v9 + 20, 2);
    PciReadConfigRaw(a1, a2, a3, v15, v9 + 14, 2);
    PciReadConfigRaw(a1, a2, a3, v16, v9 + 22, 2);
    LOWORD(ExtCapOffsetRaw) = (unsigned __int16)(*(_WORD *)v17 + *(_WORD *)v16 * (*(_WORD *)v15 - 1)) >> 8;
  }
  return ExtCapOffsetRaw;
}
