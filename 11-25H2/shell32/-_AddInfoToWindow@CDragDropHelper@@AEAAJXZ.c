/*
 * XREFs of ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x1800CD894
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1800CD230 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1800CD460 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800CE080 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800F5FB4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z @ 0x180111CF8 (-MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z.c)
 *     ?_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18019C4EC (-_GetImageBackgroundRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E3474 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x1801E37C8 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     DragGetThemeDpiForWindow @ 0x18028BFA8 (DragGetThemeDpiForWindow.c)
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ @ 0x18028F6F0 (-_ComputeFinalSize@CDragDropHelper@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ @ 0x180290184 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64047401@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDragDropHelper::_AddInfoToWindow(CDragDropHelper *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // r14d
  HTHEME v5; // rax
  char IsEnabled; // bl
  UINT ThemeDpiForWindow; // eax
  const WCHAR *v8; // rdx
  HGDIOBJ *v9; // rsi
  LONG v10; // r8d
  LONG v11; // edx
  __int64 v12; // rbx
  HDC v13; // rdx
  void *v14; // rcx
  HDC v15; // rdx
  void *v16; // rcx
  HWND v17; // rdx
  HWND v18; // rcx
  _OWORD *v19; // rax
  int *v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  int v29; // eax
  int v31; // [rsp+78h] [rbp-90h] BYREF
  tagRECT pContentRect; // [rsp+498h] [rbp+390h] BYREF
  tagRECT rc; // [rsp+4A8h] [rbp+3A0h] BYREF
  tagRECT pExtentRect; // [rsp+4B8h] [rbp+3B0h] BYREF
  tagRECT pRect; // [rsp+4C8h] [rbp+3C0h] BYREF
  WCHAR pszText[12]; // [rsp+4D8h] [rbp+3D0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DragDropHelper_AddInfoToWindow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pRect);
  v4 = -2147467259;
  if ( !*((_QWORD *)this + 15) )
    *((_QWORD *)this + 15) = CreateCompatibleDC(*((HDC *)this + 8));
  v5 = (HTHEME)*((_QWORD *)this + 22);
  if ( !v5 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_64047401>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64047401>::GetImpl'::`2'::impl);
      ThemeDpiForWindow = DragGetThemeDpiForWindow(*((_QWORD *)this + 3));
      v8 = L"Explorer_v2::DragDrop";
      if ( !IsEnabled )
        v8 = L"DragDrop";
      v5 = OpenThemeDataForDpi(*((HWND *)this + 6), v8, ThemeDpiForWindow);
    }
    else
    {
      v5 = OpenThemeData(*((HWND *)this + 6), L"DragDrop");
    }
    *((_QWORD *)this + 22) = v5;
  }
  if ( !*((_QWORD *)this + 15) || !v5 )
  {
    *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
LABEL_40:
    v4 = 0;
    goto LABEL_41;
  }
  v9 = (HGDIOBJ *)((char *)this + 128);
  if ( *((_QWORD *)this + 16)
    || (*((_QWORD *)this + 18) = *((_QWORD *)this + 9),
        CDragDropHelper::_ComputeFinalSize(this),
        Create32BitHBITMAP(
          *((HDC *)this + 15),
          (const struct tagSIZE *)this + 18,
          (void **)this + 17,
          (HBITMAP *)this + 16),
        *v9) )
  {
    memset_0(*((void **)this + 17), 0, 4LL * *((_DWORD *)this + 36) * *((_DWORD *)this + 37));
    SelectObject(*((HDC *)this + 15), *v9);
    v10 = *((_DWORD *)this + 39);
    pContentRect.left = *((_DWORD *)this + 38);
    pContentRect.right = *((_DWORD *)this + 18) + pContentRect.left;
    v11 = v10 + *((_DWORD *)this + 19);
    pContentRect.top = v10;
    pContentRect.bottom = v11;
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
    v12 = 8LL;
    *((_DWORD *)this + 27) = pContentRect.top + *((_DWORD *)this + 21) - *((_DWORD *)this + 39);
    if ( *((_DWORD *)this + 46) )
    {
      if ( *((int *)this + 43) > 1 )
      {
        pszText[0] = 0;
        StringCchPrintfW(pszText, 11LL, L"%d");
        v13 = (HDC)*((_QWORD *)this + 15);
        v14 = (void *)*((_QWORD *)this + 22);
        pExtentRect = 0LL;
        if ( GetThemeTextExtent(v14, v13, 8, 0, pszText, -1, 0, 0LL, &pExtentRect) >= 0 )
        {
          rc.left = (pContentRect.right + pExtentRect.left - pExtentRect.right - pContentRect.left) / 2
                  + pContentRect.left;
          rc.right = pExtentRect.right + rc.left - pExtentRect.left;
          v15 = (HDC)*((_QWORD *)this + 15);
          rc.top = (pContentRect.bottom + pExtentRect.top - pExtentRect.bottom - pContentRect.top) / 2
                 + pContentRect.top;
          rc.bottom = pExtentRect.bottom + rc.top - pExtentRect.top;
          v16 = (void *)*((_QWORD *)this + 22);
          pRect = 0LL;
          if ( GetThemeBackgroundExtent(v16, v15, 8, 0, &rc, &pRect) >= 0 )
            DrawThemeBackground(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, &pRect, 0LL);
          DrawThemeText(*((HTHEME *)this + 22), *((HDC *)this + 15), 8, 0, pszText, -1, 0, 0, &rc);
          CDragDropHelper::MakeRectOpaqueOnBitmap(this, &rc);
        }
      }
    }
    v17 = (HWND)*((_QWORD *)this + 3);
    v18 = (HWND)*((_QWORD *)this + 5);
    if ( v17 != v18 && !IsChild(v18, v17)
      || !*((_DWORD *)this + 48)
      || *((_DWORD *)this + 42) == 1
      || GetKeyState(18) < 0
      || GetKeyState(16) < 0
      || GetKeyState(17) < 0 )
    {
      if ( !*((_DWORD *)this + 316) )
        goto LABEL_38;
      v19 = (_OWORD *)((char *)this + 220);
      v20 = &v31;
      do
      {
        v21 = v19[1];
        *(_OWORD *)v20 = *v19;
        v22 = v19[2];
        *((_OWORD *)v20 + 1) = v21;
        v23 = v19[3];
        *((_OWORD *)v20 + 2) = v22;
        v24 = v19[4];
        *((_OWORD *)v20 + 3) = v23;
        v25 = v19[5];
        *((_OWORD *)v20 + 4) = v24;
        v26 = v19[6];
        *((_OWORD *)v20 + 5) = v25;
        v27 = v19[7];
        v19 += 8;
        *((_OWORD *)v20 + 6) = v26;
        v20 += 32;
        *((_OWORD *)v20 - 1) = v27;
        --v12;
      }
      while ( v12 );
      v28 = *v19;
      v29 = *((_DWORD *)v19 + 4);
      *(_OWORD *)v20 = v28;
      v20[4] = v29;
      if ( v31 == -1 )
LABEL_38:
        CDragDropHelper::_DrawDefaultImageAndDescription(this);
      else
        CDragDropHelper::_DrawCustomImageAndDescription(this);
    }
    goto LABEL_40;
  }
LABEL_41:
  *((_DWORD *)this + 317) = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DragDropHelper_AddInfoToWindow_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pRect);
  return v4;
}
