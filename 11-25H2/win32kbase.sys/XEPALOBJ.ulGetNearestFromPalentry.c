/*
 * XREFs of ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 * Callers:
 *     ulGetNearestIndexFromColorref
 * Callees:
 *     ?ulGetNearestFromPalentryNoExactMatchFirst@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 *     ?ulIndexedGetMatchFromPalentry@@YAKPEAVPALETTE@@K@Z
 *     ?ulIndexedGetNearestFromPalentry@@YAKPEAVPALETTE@@K@Z
 *     EngBugCheckEx
 */

__int64 __fastcall XEPALOBJ::ulGetNearestFromPalentry(XEPALOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // r10
  ULONG_PTR v5; // r8
  unsigned int v6; // r9d
  unsigned int v7; // edx
  _DWORD *v11; // r8

  if ( !(_DWORD)a3 )
  {
    return XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst(this, a2, a3, a4);
  }
  v4 = *(_QWORD *)this;
  v5 = *(int *)(*(_QWORD *)this + 96LL);
  if ( (int)v5 <= 5 )
  {
    if ( (_DWORD)v5 == 5 )
    {
      v11 = *(_DWORD **)(v4 + 112);
      v6 = v11[1] & ((unsigned int)a2 >> v11[4] << v11[7]) | v11[2] & ((unsigned int)a2 >> v11[5] << v11[8]);
      v7 = *v11 & ((unsigned int)a2 >> v11[3] << v11[6]);
      return v7 | v6;
    }
    if ( (_DWORD)v5 )
    {
      switch ( (_DWORD)v5 )
      {
        case 1:
          return (unsigned int)ulIndexedGetMatchFromPalentry((struct PALETTE *)v4, a2);
        case 2:
          return (unsigned int)ulIndexedGetNearestFromPalentry((struct PALETTE *)v4, a2);
        case 3:
          v6 = (unsigned __int64)(a2 & 0xFC00 | ((unsigned int)a2 >> 14) & 0x3E0) >> 5;
          v7 = (a2 & 0xF8) << 8;
          return v7 | v6;
        case 4:
          v6 = (unsigned __int64)(a2 & 0xF800 | ((unsigned int)a2 >> 13) & 0x7C0) >> 6;
          v7 = (a2 & 0xF8) << 7;
          return v7 | v6;
      }
    }
LABEL_23:
    EngBugCheckEx(0x164u, 0xCuLL, v4, v5, 9uLL);
  }
  if ( (_DWORD)v5 != 6 )
  {
    if ( (_DWORD)v5 == 7 )
    {
      return (unsigned int)a2;
    }
    if ( (_DWORD)v5 == 8 )
    {
      return a2 & 0xFFFFFF;
    }
    goto LABEL_23;
  }
  v6 = ((unsigned __int8)a2 << 16) | BYTE2(a2);
  v7 = a2 & 0xFF00;
  return v7 | v6;
}
