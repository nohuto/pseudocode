/*
 * XREFs of ?bGetFaceName@MAPPER@@QEAAHXZ
 * Callers:
 *     ??0MAPPER@@QEAA@AEAUPARAMETERS@0@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGK@Z
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ?bCalcOrientation@MAPPER@@QEAAHXZ
 *     ?bCalculateWishCell@MAPPER@@AEAAHXZ
 *     ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 *     FindFaceName
 */

__int64 __fastcall MAPPER::bGetFaceName(MAPPER *this, __int64 a2)
{
  __int64 SessionState; // rax
  unsigned __int8 v4; // r8
  int v5; // r10d
  __int64 v6; // rax
  __int64 v7; // rdx
  char v8; // di
  char v9; // r11
  unsigned int v10; // eax
  unsigned int v11; // edi
  const wchar_t *v12; // rax
  __int64 result; // rax
  int v14; // eax
  __int64 v15; // rcx
  unsigned __int16 *FaceName; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx

  SessionState = W32GetSessionState(this, a2);
  v4 = *((_BYTE *)this + 276);
  if ( v4 == 1 )
  {
    v4 = *(_BYTE *)(*(_QWORD *)(SessionState + 96) + 19736LL);
  }
  v5 = *((_DWORD *)this + 61);
  v6 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 61) = v5 | 0x20000;
  v7 = v4 | 0x8000u;
  v8 = *(_BYTE *)(v6 + 27) & 3;
  if ( v8 != 1 )
  {
    v7 = v4;
  }
  v9 = *(_BYTE *)(v6 + 27) & 0x70;
  if ( v9 == 16 )
  {
    LODWORD(v7) = v7 | 0x4000;
    v10 = v7;
  }
  else
  {
    v10 = v7;
    if ( !v8 && v9 == 48 )
    {
      v10 = v7 | 0x8000;
    }
  }
  v11 = v10 | 0x2000;
  if ( (v5 & 0x2000000) == 0 )
  {
    v11 = v10;
  }
  if ( v4 || (v5 & 0x100) == 0 || (v5 & 4) == 0 && !(unsigned int)MAPPER::bCalculateWishCell(this) )
  {
    goto LABEL_12;
  }
  if ( (*((_DWORD *)this + 61) & 0x80000) == 0 && !(unsigned int)MAPPER::bCalcOrientation(this) )
  {
    goto LABEL_12;
  }
  v14 = *((_DWORD *)this + 44);
  if ( v14 )
  {
    if ( v14 != 2700 && v14 != 900 && v14 != 1800 )
    {
      goto LABEL_12;
    }
  }
  v15 = v11;
  LODWORD(v15) = v11 | 0x1000;
  FaceName = (unsigned __int16 *)FindFaceName(v15, v7);
  if ( (unsigned int)MAPPER::bFindBitmapFont(this, FaceName)
    || (v18 = v11,
        LODWORD(v18) = v11 | 0x800,
        FaceName = (unsigned __int16 *)FindFaceName(v18, v17),
        result = MAPPER::bFindBitmapFont(this, FaceName),
        (_DWORD)result) )
  {
    *((_QWORD *)this + 2) = FaceName;
    return 1LL;
  }
  if ( (*((_DWORD *)this + 61) & 0x100000) == 0 )
  {
LABEL_12:
    v12 = FindFaceName(v11, v7);
    if ( *v12 || (*((_DWORD *)this + 61) & 0x40000000) == 0 )
    {
      *((_QWORD *)this + 2) = v12;
    }
    return 1LL;
  }
  return result;
}
