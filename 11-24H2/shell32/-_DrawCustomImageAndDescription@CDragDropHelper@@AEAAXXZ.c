/*
 * XREFs of ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099978
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800990CC (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 * Callees:
 *     ?_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x180098CFC (-_RepositionRectIfRTL@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z @ 0x180099CE4 (-_MapDropImageTypeToThemePart@CDragDropHelper@@AEAAHW4DROPIMAGETYPE@@@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x180099D34 (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ @ 0x180099FB8 (-_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ.c)
 *     ?_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z @ 0x180099FDC (-_DrawTooltipBg@CDragDropHelper@@AEAAXPEAUtagRECT@@0J@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x18009A4F0 (-_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z.c)
 *     ?_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18009A7BC (-_GetTextRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z @ 0x18009A8F0 (-_SizeDescriptionLine@CDragDropHelper@@AEAAJHPEBG00PEAUtagRECT@@111@Z.c)
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z @ 0x18009ABE0 (-_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_DrawCustomImageAndDescription(CDragDropHelper *this)
{
  enum DROPIMAGETYPE v1; // edx
  int v3; // esi
  unsigned int v4; // r12d
  CDragDropHelper *v5; // rcx
  int StringsFromFormat; // eax
  unsigned int v7; // r14d
  int v8; // ebx
  unsigned __int16 *v9; // rcx
  const WCHAR *v10; // rbx
  HDC v11; // rdx
  void *v12; // rcx
  LONG v13; // ecx
  int v14; // r8d
  struct tagRECT v15; // [rsp+58h] [rbp-49h] BYREF
  struct tagRECT v16; // [rsp+68h] [rbp-39h] BYREF
  struct tagRECT v17; // [rsp+78h] [rbp-29h] BYREF
  LPCWSTR v18; // [rsp+88h] [rbp-19h] BYREF
  LPCWSTR v19; // [rsp+90h] [rbp-11h] BYREF
  HLOCAL hMem; // [rsp+98h] [rbp-9h] BYREF
  RECT pBoundingRect; // [rsp+A0h] [rbp-1h] BYREF
  RECT pRect; // [rsp+B0h] [rbp+Fh] BYREF
  tagRECT pExtentRect; // [rsp+C0h] [rbp+1Fh] BYREF

  v1 = *((_DWORD *)this + 52);
  if ( v1 != DROPIMAGE_NOIMAGE )
  {
    v3 = CDragDropHelper::_MapDropImageTypeToThemePart(this, v1);
    pRect = 0LL;
    v4 = (unsigned int)CDragDropHelper::_GetEffectImageRect(this, &pRect) >> 31;
    if ( !(unsigned int)CDragDropHelper::_IsDescriptionAllowed(this) )
      goto LABEL_3;
    if ( !*((_DWORD *)this + 47) )
      goto LABEL_3;
    pBoundingRect = 0LL;
    if ( (int)CDragDropHelper::_GetTextRect(v5, &pBoundingRect) < 0 )
      goto LABEL_3;
    SHStripMneumonicW((LPWSTR)this + 366);
    SHStripMneumonicW((LPWSTR)this + 106);
    v19 = 0LL;
    v18 = 0LL;
    hMem = 0LL;
    StringsFromFormat = GetStringsFromFormat(
                          (const unsigned __int16 *)this + 106,
                          &v19,
                          &v18,
                          (unsigned __int16 **)&hMem);
    v7 = (unsigned int)StringsFromFormat >> 31;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    if ( StringsFromFormat < 0 )
    {
      v11 = (HDC)*((_QWORD *)this + 15);
      v12 = (void *)*((_QWORD *)this + 22);
      pExtentRect = 0LL;
      GetThemeTextExtent(v12, v11, v3, 2, (LPCWSTR)this + 106, -1, 0, &pBoundingRect, &pExtentRect);
      v8 = pExtentRect.right - pExtentRect.left;
    }
    else
    {
      v8 = CDragDropHelper::_SizeDescriptionLine(
             this,
             v3,
             v19,
             (const unsigned __int16 *)this + 366,
             v18,
             &pBoundingRect,
             &v15,
             &v16,
             &v17);
    }
    if ( v8 <= pBoundingRect.right - pBoundingRect.left )
      pBoundingRect.right = pBoundingRect.left + v8;
    CDragDropHelper::_EnsureDescriptionOnScreen(this, &pRect, &pBoundingRect);
    CDragDropHelper::_SizeDescriptionLine(
      this,
      v3,
      v19,
      (const unsigned __int16 *)this + 366,
      v18,
      &pBoundingRect,
      &v15,
      &v16,
      &v17);
    CDragDropHelper::_DrawTooltipBg(this, &pRect, &pBoundingRect, v8);
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v9) )
    {
      CDragDropHelper::_RepositionRectIfRTL(this, &pRect, &pBoundingRect);
      if ( !(_BYTE)v7 )
      {
        v13 = pBoundingRect.left + v17.right - v17.left;
        v14 = v15.right - v15.left;
        v17.left = pBoundingRect.left;
        v17.right = v13;
        v16.right = v13 + v16.right - v16.left;
        v15.left = v16.right;
        v15.right = v14 + v16.right;
        v16.left = v13;
        goto LABEL_13;
      }
    }
    else if ( !(_BYTE)v7 )
    {
LABEL_13:
      v10 = v18;
      CDragDropHelper::_DrawDescriptionLine(this, v3, 1, v19, &v15);
      CDragDropHelper::_DrawDescriptionLine(this, v3, 2, (LPCWSTR)this + 366, &v16);
      CDragDropHelper::_DrawDescriptionLine(this, v3, 1, v10, &v17);
      LocalFree(hMem);
      goto LABEL_3;
    }
    CDragDropHelper::_DrawDescriptionLine(this, v3, 1, (LPCWSTR)this + 106, &pBoundingRect);
LABEL_3:
    if ( !(_BYTE)v4 )
      DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), v3, 0, &pRect, 0LL);
  }
}
