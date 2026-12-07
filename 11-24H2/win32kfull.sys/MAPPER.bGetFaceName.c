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

__int64 __fastcall MAPPER::bGetFaceName(MAPPER *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  char v11; // di
  char v12; // r11
  unsigned int v13; // eax
  unsigned int v14; // edi
  const wchar_t *v15; // rax
  __int64 result; // rax
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int16 *FaceName; // rsi
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9

  SessionState = W32GetSessionState(this, a2, a3, a4);
  LOBYTE(v6) = *((_BYTE *)this + 276);
  if ( (_BYTE)v6 == 1 )
  {
    LOBYTE(v6) = *(_BYTE *)(*(_QWORD *)(SessionState + 96) + 19736LL);
  }
  v7 = *((_DWORD *)this + 61);
  v8 = *((_QWORD *)this + 1);
  v9 = v7;
  LODWORD(v9) = v7 | 0x20000;
  *((_DWORD *)this + 61) = v7 | 0x20000;
  v10 = (unsigned __int8)v6 | 0x8000u;
  v11 = *(_BYTE *)(v8 + 27) & 3;
  if ( v11 != 1 )
  {
    v10 = (unsigned __int8)v6;
  }
  v12 = *(_BYTE *)(v8 + 27) & 0x70;
  if ( v12 == 16 )
  {
    LODWORD(v10) = v10 | 0x4000;
    v13 = v10;
  }
  else
  {
    v13 = v10;
    if ( !v11 && v12 == 48 )
    {
      v13 = v10 | 0x8000;
    }
  }
  v14 = v13 | 0x2000;
  if ( (v7 & 0x2000000) == 0 )
  {
    v14 = v13;
  }
  if ( (_BYTE)v6 || (v7 & 0x100) == 0 || (v7 & 4) == 0 && !(unsigned int)MAPPER::bCalculateWishCell(this) )
  {
    goto LABEL_12;
  }
  if ( (*((_DWORD *)this + 61) & 0x80000) == 0 && !(unsigned int)MAPPER::bCalcOrientation(this) )
  {
    goto LABEL_12;
  }
  v17 = *((_DWORD *)this + 44);
  if ( v17 )
  {
    if ( v17 != 2700 && v17 != 900 && v17 != 1800 )
    {
      goto LABEL_12;
    }
  }
  v18 = v14;
  LODWORD(v18) = v14 | 0x1000;
  FaceName = (unsigned __int16 *)FindFaceName(v18, v10, v6, v9);
  if ( (unsigned int)MAPPER::bFindBitmapFont(this, FaceName, v20, v21)
    || (v25 = v14,
        LODWORD(v25) = v14 | 0x800,
        FaceName = (unsigned __int16 *)FindFaceName(v25, v22, v23, v24),
        result = MAPPER::bFindBitmapFont(this, FaceName, v26, v27),
        (_DWORD)result) )
  {
    *((_QWORD *)this + 2) = FaceName;
    return 1LL;
  }
  if ( (*((_DWORD *)this + 61) & 0x100000) == 0 )
  {
LABEL_12:
    v15 = FindFaceName(v14, v10, v6, v9);
    if ( *v15 || (*((_DWORD *)this + 61) & 0x40000000) == 0 )
    {
      *((_QWORD *)this + 2) = v15;
    }
    return 1LL;
  }
  return result;
}
