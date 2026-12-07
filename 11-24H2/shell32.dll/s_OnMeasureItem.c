/*
 * XREFs of s_OnMeasureItem
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  HWND v4; // rdi
  int Error; // r12d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v7; // r14
  const WCHAR *v8; // rdx
  int v9; // esi
  HWND WindowW; // rax
  HWND v11; // rbx
  LONG WindowLongW; // eax
  HFONT v13; // rax
  HFONT v14; // rbx
  HDC v15; // rsi
  HGDIOBJ v16; // rdi
  struct ContextMenuRenderingData *v17; // rbx
  int v19; // edx
  int v20; // esi
  int v21; // ebx
  int v22; // edx
  double v23; // xmm0_8
  int v24; // edx
  LOGFONTW *pFont; // [rsp+28h] [rbp-D8h]
  int *v28; // [rsp+80h] [rbp-80h]
  HTHEME hTheme; // [rsp+88h] [rbp-78h]
  tagRECT v30; // [rsp+90h] [rbp-70h] BYREF
  void **v31; // [rsp+A0h] [rbp-60h]
  HDC hdc; // [rsp+A8h] [rbp-58h]
  HWND hWnd; // [rsp+B0h] [rbp-50h]
  LOGFONTW lf; // [rsp+C0h] [rbp-40h] BYREF
  int pvParam; // [rsp+120h] [rbp+20h] BYREF
  char v36[220]; // [rsp+124h] [rbp+24h] BYREF
  LOGFONTW v37; // [rsp+200h] [rbp+100h]

  v4 = hwnd;
  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(_DWORD *)(a2 + 8));
  v7 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
  {
    if ( *((_BYTE *)ContextMenuDataForItem + 68) )
    {
      v8 = L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v8 = L"LightMode_ImmersiveStart::Menu";
      if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
      {
        v8 = L"ImmersiveStart::Menu";
      }
    }
    hTheme = OpenThemeData(0LL, v8);
    if ( hTheme )
    {
      v9 = 2;
      if ( !MonitorFromWindow(v4, 2u) )
      {
LABEL_21:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v7 + 6) == 2048 )
      {
        if ( *((_BYTE *)v7 + 69) || (v19 = 7, (*((_BYTE *)v7 + 56) & 4) != 0) )
        {
          v19 = 9;
        }
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v19, v4, *((_DWORD *)v7 + 16));
        goto LABEL_21;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v11 = WindowW;
      if ( !WindowW )
      {
        v17 = v7;
        goto LABEL_19;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
      {
        SetWindowLongW(v11, -20, WindowLongW | 0x400000);
      }
      v30 = 0LL;
      v31 = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
      hWnd = v11;
      hdc = GetDC(v11);
      if ( !hdc )
      {
        goto LABEL_17;
      }
      memset_0(v36, 0, 0x1F4uLL);
      pvParam = 504;
      if ( !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          goto LABEL_17;
        }
      }
      memset_0(&lf, 0, sizeof(lf));
      if ( GetThemeFont(hTheme, 0LL, 27, 0, 210, &lf) < 0 )
      {
        lf = v37;
        goto LABEL_13;
      }
      if ( v37.lfHeight <= 0 )
      {
        if ( v37.lfHeight >= lf.lfHeight )
        {
          goto LABEL_13;
        }
      }
      else if ( v37.lfHeight <= lf.lfHeight )
      {
        goto LABEL_13;
      }
      lf.lfHeight = v37.lfHeight;
LABEL_13:
      v13 = CreateFontIndirectW(&lf);
      v14 = v13;
      if ( v13 )
      {
        v15 = hdc;
        v16 = SelectObject(hdc, v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v7);
        v28 = (int *)((char *)v7 + 60);
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                  (__int64)hwnd,
                  *((_DWORD *)v7 + 15),
                  (__int64)v7 + 64,
                  hTheme,
                  hdc,
                  (__int64)pFont,
                  1,
                  *(const WCHAR **)v7,
                  *((_QWORD *)v7 + 1),
                  36,
                  0LL,
                  0LL,
                  &v30);
        SelectObject(v15, v16);
        DeleteObject(v14);
        v4 = hwnd;
        if ( Error >= 0 )
        {
          v20 = v30.bottom - v30.top;
          if ( v30.bottom - v30.top == 13 )
          {
            v20 = 12;
          }
          v21 = v30.right - v30.left;
          *(_DWORD *)(a2 + 12) = v21
                               + DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), 93, hwnd, *((_DWORD *)v7 + 16));
          v17 = v7;
          if ( (*((_BYTE *)v7 + 56) & 4) != 0 )
          {
            v22 = 36;
          }
          else
          {
            if ( *((_BYTE *)v7 + 69) )
            {
              v23 = DOUBLE_24_0;
            }
            else
            {
              v23 = DOUBLE_16_0;
            }
            v22 = (int)v23;
            v28 = (int *)((char *)v7 + 60);
          }
          *(_DWORD *)(a2 + 16) = v20 + DPIToPPIHelpers::ScaleByType(*v28, v22, hwnd, *((_DWORD *)v7 + 16));
          v9 = 2;
          goto LABEL_18;
        }
        v9 = 2;
      }
      else
      {
        Error = -2147467259;
      }
LABEL_17:
      v17 = v7;
LABEL_18:
      v31 = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
      ReleaseDC(hWnd, hdc);
LABEL_19:
      if ( (*((_BYTE *)v7 + 56) & 1) != 0 )
      {
        if ( *((_BYTE *)v17 + 69) || (v24 = 2, (*((_BYTE *)v7 + 56) & 4) != 0) )
        {
          v24 = 6;
        }
        *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v24, v4, *((_DWORD *)v7 + 16));
      }
      if ( (*((_BYTE *)v7 + 56) & 2) != 0 )
      {
        if ( *((_BYTE *)v7 + 69) || (*((_BYTE *)v7 + 56) & 4) != 0 )
        {
          v9 = 6;
        }
        *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v9, v4, *((_DWORD *)v7 + 16));
      }
      goto LABEL_21;
    }
  }
  return (unsigned int)Error;
}
