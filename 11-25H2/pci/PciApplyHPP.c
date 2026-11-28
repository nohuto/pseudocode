/*
 * XREFs of PciApplyHPP @ 0x140056228
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

char __fastcall PciApplyHPP(__int64 a1)
{
  _BYTE *v2; // r9
  __int16 v3; // dx
  __int16 v4; // cx
  __int16 v5; // dx
  char result; // al
  __int16 v7; // cx
  __int16 v8; // dx

  if ( _bittest64((const signed __int64 *)(a1 + 1688), 0x23u) )
  {
    v2 = *(_BYTE **)(a1 + 144);
    if ( (v2[736] & 1) != 0 )
    {
      v3 = *(_WORD *)(a1 + 1352);
      *(_BYTE *)(a1 + 1354) = v2[764];
      *(_BYTE *)(a1 + 1355) = v2[765];
      v4 = v3 & 0xFFBF;
      v5 = v3 | 0x40;
      if ( !v2[767] )
        v5 = v4;
      *(_WORD *)(a1 + 1352) = v5;
      result = v2[766];
      v7 = v5 & 0xFEFF;
      v8 = v5 | 0x100;
      if ( !result )
        v8 = v7;
      *(_WORD *)(a1 + 1352) = v8;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 1uLL);
    }
  }
  return result;
}
