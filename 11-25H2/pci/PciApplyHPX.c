/*
 * XREFs of PciApplyHPX @ 0x14001438C
 * Callers:
 *     ExpressRestorePortRegisters @ 0x140008FD0 (ExpressRestorePortRegisters.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressApplyHPXSettings @ 0x140029FAC (ExpressApplyHPXSettings.c)
 */

__int64 __fastcall PciApplyHPX(__int64 a1)
{
  unsigned int v2; // ecx
  _BYTE *v3; // r9
  _BYTE *v5; // rdx
  __int16 v6; // dx
  __int16 v7; // cx
  __int16 v8; // dx
  __int16 v9; // cx
  __int16 v10; // dx

  v2 = -1073741275;
  v3 = *(_BYTE **)(a1 + 144);
  if ( (v3[736] & 2) != 0 )
  {
    v5 = v3 + 768;
    if ( *(_BYTE *)(a1 + 64) && (*v5 & 4) != 0 )
    {
      return (unsigned int)ExpressApplyHPXSettings(*(_QWORD *)(a1 + 216));
    }
    else if ( (!*(_BYTE *)(a1 + 58) || (*v5 & 2) == 0) && (*v5 & 1) != 0 )
    {
      v6 = *(_WORD *)(a1 + 1352);
      *(_BYTE *)(a1 + 1354) = v3[769];
      v7 = v6 & 0xFFBF;
      v8 = v6 | 0x40;
      *(_BYTE *)(a1 + 1355) = v3[770];
      if ( !v3[772] )
        v8 = v7;
      *(_WORD *)(a1 + 1352) = v8;
      v9 = v8 & 0xFEFF;
      v10 = v8 | 0x100;
      if ( !v3[771] )
        v10 = v9;
      *(_WORD *)(a1 + 1352) = v10;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 1uLL);
      return 0;
    }
  }
  return v2;
}
