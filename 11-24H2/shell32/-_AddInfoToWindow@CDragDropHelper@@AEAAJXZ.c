/*
 * XREFs of ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800990CC
 * Callers:
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180029000 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180030070 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180098DA0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800198E4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099704 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180099978 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x18009ACBC (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18009AD14 (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x1802905C0 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 */

__int64 __fastcall CDragDropHelper::_AddInfoToWindow(CDragDropHelper *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // r14d
  HTHEME v5; // rax
  HGDIOBJ *v6; // rsi
  LONG v7; // edx
  int v8; // ecx
  __int64 v9; // rbx
  HWND v10; // rdx
  HWND v11; // rcx
  _OWORD *v12; // rax
  int *v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  int v22; // eax
  HDC v24; // rdx
  void *v25; // rcx
  HDC v26; // rdx
  int v27; // [rsp+78h] [rbp-90h] BYREF
  tagRECT pContentRect; // [rsp+498h] [rbp+390h] BYREF
  tagRECT rc; // [rsp+4A8h] [rbp+3A0h] BYREF
  tagRECT pExtentRect; // [rsp+4B8h] [rbp+3B0h] BYREF
  tagRECT pRect; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR pszText[12]; // [rsp+4D8h] [rbp+3D0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_DragDropHelper_AddInfoToWindow_Start, a3, 1LL);
  v4 = -2147467259;
  if ( !*((_QWORD *)this + 15) )
    *((_QWORD *)this + 15) = CreateCompatibleDC(*((HDC *)this + 8));
  v5 = (HTHEME)*((_QWORD *)this + 22);
  if ( !v5 )
  {
    v5 = OpenThemeData(*((HWND *)this + 6), L"DragDrop");
    *((_QWORD *)this + 22) = v5;
  }
  if ( !*((_QWORD *)this + 15) || !v5 )
  {
    *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
LABEL_25:
    v4 = 0;
    goto LABEL_26;
  }
  v6 = (HGDIOBJ *)((char *)this + 128);
  if ( *((_QWORD *)this + 16)
    || (*((_QWORD *)this + 18) = *((_QWORD *)this + 9),
        CDragDropHelper::_ComputeFinalSize(this),
        Create32BitHBITMAP(
          *((HDC *)this + 15),
          (const struct tagSIZE *)this + 18,
          (void **)this + 17,
          (HBITMAP *)this + 16),
        *v6) )
  {
    memset_0(*((void **)this + 17), 0, 4LL * *((_DWORD *)this + 36) * *((_DWORD *)this + 37));
    SelectObject(*((HDC *)this + 15), *v6);
    v7 = *((_DWORD *)this + 39);
    pContentRect.left = *((_DWORD *)this + 38);
    pContentRect.right = *((_DWORD *)this + 18) + pContentRect.left;
    v8 = *((_DWORD *)this + 19);
    pContentRect.top = v7;
    pContentRect.bottom = v7 + v8;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      if ( *((_DWORD *)this + 46) )
      {
        rc = 0LL;
        if ( (int)CDragDropHelper::_GetImageBackgroundRect(this, &rc) >= 0 )
        {
          OffsetRect(&rc, *((_DWORD *)this + 38), *((_DWORD *)this + 39));
          DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, &rc, 0LL);
          GetThemeBackgroundContentRect(*((HTHEME *)this + 22), *((HDC *)this + 15), 7, 0, &rc, &pContentRect);
        }
      }
    }
    GdiAlphaBlend(
      *((HDC *)this + 15),
      pContentRect.left,
      pContentRect.top,
      pContentRect.right - pContentRect.left,
      pContentRect.bottom - pContentRect.top,
      *((HDC *)this + 8),
      0,
      0,
      *((_DWORD *)this + 18),
      *((_DWORD *)this + 19),
      (BLENDFUNCTION)33488896);
    *((_DWORD *)this + 26) = pContentRect.left + *((_DWORD *)this + 20) - *((_DWORD *)this + 38);
    v9 = 8LL;
    *((_DWORD *)this + 27) = pContentRect.top + *((_DWORD *)this + 21) - *((_DWORD *)this + 39);
    if ( *((_DWORD *)this + 46) )
    {
      if ( *((int *)this + 43) > 1 )
      {
        pszText[0] = 0;
        StringCchPrintfW(pszText, 11LL, L"%d");
        v24 = (HDC)*((_QWORD *)this + 15);
        v25 = (void *)*((_QWORD *)this + 22);
        pExtentRect = 0LL;
        if ( GetThemeTextExtent(v25, v24, 8, 0, pszText, -1, 0, 0LL, &pExtentRect) >= 0 )
        {
          pRect = 0LL;
          rc.left = (pContentRect.right + pExtentRect.left - pExtentRect.right - pContentRect.left) / 2
                  + pContentRect.left;
          rc.right = pExtentRect.right + rc.left - pExtentRect.left;
          v26 = (HDC)*((_QWORD *)this + 15);
          rc.top = (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2
                 + pContentRect.top;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          if ( GetThemeBackgroundExtent(*((HTHEME *)this + 22), v26, 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, &pRect, 0LL);
          DrawThemeText(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0, &rc);
          CDragDropHelper::MakeRectOpaqueOnBitmap(this, &rc);
        }
      }
    }
    v10 = (HWND)*((_QWORD *)this + 3);
    v11 = (HWND)*((_QWORD *)this + 5);
    if ( v10 != v11 && !IsChild(v11, v10)
      || !*((_DWORD *)this + 48)
      || *((_DWORD *)this + 42) == 1
      || GetKeyState(18) < 0
      || GetKeyState(16) < 0
      || GetKeyState(17) < 0 )
    {
      if ( !*((_DWORD *)this + 313) )
        goto LABEL_22;
      v12 = (_OWORD *)((char *)this + 208);
      v13 = &v27;
      do
      {
        v14 = v12[1];
        *(_OWORD *)v13 = *v12;
        v15 = v12[2];
        *((_OWORD *)v13 + 1) = v14;
        v16 = v12[3];
        *((_OWORD *)v13 + 2) = v15;
        v17 = v12[4];
        *((_OWORD *)v13 + 3) = v16;
        v18 = v12[5];
        *((_OWORD *)v13 + 4) = v17;
        v19 = v12[6];
        *((_OWORD *)v13 + 5) = v18;
        v20 = v12[7];
        v12 += 8;
        *((_OWORD *)v13 + 6) = v19;
        v13 += 32;
        *((_OWORD *)v13 - 1) = v20;
        --v9;
      }
      while ( v9 );
      v21 = *v12;
      v22 = *((_DWORD *)v12 + 4);
      *(_OWORD *)v13 = v21;
      v13[4] = v22;
      if ( v27 != -1 )
        CDragDropHelper::_DrawCustomImageAndDescription(this);
      else
LABEL_22:
        CDragDropHelper::_DrawDefaultImageAndDescription(this);
    }
    goto LABEL_25;
  }
LABEL_26:
  *((_DWORD *)this + 314) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &Shell32_DragDropHelper_AddInfoToWindow_Stop, a3, 1LL);
  return v4;
}
