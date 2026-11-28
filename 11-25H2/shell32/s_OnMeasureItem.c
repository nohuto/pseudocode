/*
 * XREFs of s_OnMeasureItem @ 0x180110C40
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18010FCF4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x180111138 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180111280 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1801112B4 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1801A6E58 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3, unsigned int a4)
{
  HWND v5; // rdi
  signed int Error; // r12d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v8; // r14
  const WCHAR *v9; // rdx
  unsigned int v10; // esi
  HWND WindowW; // rax
  HWND v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rax
  HFONT v15; // rbx
  HGDIOBJ v16; // rdi
  struct ContextMenuRenderingData *v17; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  double v21; // xmm0_8
  __int64 v22; // rdx
  unsigned int *v25; // [rsp+80h] [rbp-80h]
  HTHEME hTheme; // [rsp+88h] [rbp-78h]
  HDC hdc; // [rsp+A8h] [rbp-58h]
  HWND hWnd; // [rsp+B0h] [rbp-50h]
  LOGFONTW lf; // [rsp+C0h] [rbp-40h] BYREF
  int pvParam; // [rsp+120h] [rbp+20h] BYREF
  char v31[220]; // [rsp+124h] [rbp+24h] BYREF
  LOGFONTW v32; // [rsp+200h] [rbp+100h]

  v5 = hwnd;
  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(unsigned int *)(a2 + 8),
                             a4);
  v8 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
  {
    if ( *((_BYTE *)ContextMenuDataForItem + 68) )
    {
      v9 = L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v9 = L"LightMode_ImmersiveStart::Menu";
      if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
        v9 = L"ImmersiveStart::Menu";
    }
    hTheme = OpenThemeData(0LL, v9);
    if ( hTheme )
    {
      v10 = 2;
      if ( !MonitorFromWindow(v5, 2u) )
      {
LABEL_21:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v8 + 6) == 2048 )
      {
        if ( *((_BYTE *)v8 + 69) || (v19 = 7LL, (*((_BYTE *)v8 + 56) & 4) != 0) )
          v19 = 9LL;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v8 + 15),
                                 v19,
                                 v5,
                                 *((unsigned int *)v8 + 16));
        goto LABEL_21;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
        v17 = v8;
        goto LABEL_19;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      hWnd = v12;
      hdc = GetDC(v12);
      if ( !hdc )
        goto LABEL_17;
      memset_0(v31, 0, 0x1F4uLL);
      pvParam = 504;
      if ( !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_17;
      }
      memset_0(&lf, 0, sizeof(lf));
      if ( GetThemeFont(hTheme, 0LL, 27, 0, 210, &lf) < 0 )
      {
        lf = v32;
        goto LABEL_13;
      }
      if ( v32.lfHeight <= 0 )
      {
        if ( v32.lfHeight >= lf.lfHeight )
          goto LABEL_13;
      }
      else if ( v32.lfHeight <= lf.lfHeight )
      {
        goto LABEL_13;
      }
      lf.lfHeight = v32.lfHeight;
LABEL_13:
      v14 = CreateFontIndirectW(&lf);
      v15 = v14;
      if ( v14 )
      {
        v16 = SelectObject(hdc, v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v8);
        v25 = (unsigned int *)((char *)v8 + 60);
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(hwnd, *((unsigned int *)v8 + 15), (char *)v8 + 64, hTheme, hdc);
        SelectObject(hdc, v16);
        DeleteObject(v15);
        v5 = hwnd;
        if ( Error >= 0 )
        {
          *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)v8 + 15),
                                   93LL,
                                   hwnd,
                                   *((unsigned int *)v8 + 16));
          v17 = v8;
          if ( (*((_BYTE *)v8 + 56) & 4) != 0 )
          {
            v20 = 36LL;
          }
          else
          {
            if ( *((_BYTE *)v8 + 69) )
              v21 = DOUBLE_24_0;
            else
              v21 = DOUBLE_16_0;
            v20 = (unsigned int)(int)v21;
            v25 = (unsigned int *)((char *)v8 + 60);
          }
          *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(*v25, v20, hwnd, *((unsigned int *)v8 + 16));
          v10 = 2;
          goto LABEL_18;
        }
        v10 = 2;
      }
      else
      {
        Error = -2147467259;
      }
LABEL_17:
      v17 = v8;
LABEL_18:
      ReleaseDC(hWnd, hdc);
LABEL_19:
      if ( (*((_BYTE *)v8 + 56) & 1) != 0 )
      {
        if ( *((_BYTE *)v17 + 69) || (v22 = 2LL, (*((_BYTE *)v8 + 56) & 4) != 0) )
          v22 = 6LL;
        *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                  *((unsigned int *)v8 + 15),
                                  v22,
                                  v5,
                                  *((unsigned int *)v8 + 16));
      }
      if ( (*((_BYTE *)v8 + 56) & 2) != 0 )
      {
        if ( *((_BYTE *)v8 + 69) || (*((_BYTE *)v8 + 56) & 4) != 0 )
          v10 = 6;
        *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                  *((unsigned int *)v8 + 15),
                                  v10,
                                  v5,
                                  *((unsigned int *)v8 + 16));
      }
      goto LABEL_21;
    }
  }
  return (unsigned int)Error;
}
