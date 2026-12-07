/*
 * XREFs of s_OnMeasureItem
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  signed int Error; // edi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v7; // rsi
  const WCHAR *v8; // rdx
  unsigned int v9; // edx
  HWND WindowW; // rax
  HWND v11; // rbx
  LONG WindowLongW; // eax
  HFONT v13; // rax
  HDC v14; // rdi
  HGDIOBJ v15; // rbx
  LONG v16; // eax
  LONG v17; // ebx
  unsigned int v18; // eax
  double v19; // xmm0_8
  unsigned int v20; // ebx
  unsigned int v21; // edx
  LOGFONTW *pFont; // [rsp+28h] [rbp-D8h]
  signed int ThemeTextExtentPPI; // [rsp+74h] [rbp-8Ch]
  LONG v26; // [rsp+74h] [rbp-8Ch]
  HTHEME hTheme; // [rsp+78h] [rbp-88h]
  tagRECT v28; // [rsp+80h] [rbp-80h] BYREF
  void **v29; // [rsp+90h] [rbp-70h] BYREF
  HDC hdc; // [rsp+98h] [rbp-68h]
  HWND v31; // [rsp+A0h] [rbp-60h]
  HFONT v32; // [rsp+A8h] [rbp-58h] BYREF
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  int pvParam; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v35[220]; // [rsp+114h] [rbp+14h] BYREF
  LOGFONTW v36; // [rsp+1F0h] [rbp+F0h]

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
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_53:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v7 + 6) == 2048 )
      {
        if ( *((_BYTE *)v7 + 69) || (v9 = 7, (*((_BYTE *)v7 + 56) & 4) != 0) )
        {
          v9 = 9;
        }
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v9, hwnd, *((_DWORD *)v7 + 16));
        goto LABEL_53;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v11 = WindowW;
      if ( !WindowW )
      {
LABEL_41:
        if ( (*((_BYTE *)v7 + 56) & 1) != 0 )
        {
          if ( *((_BYTE *)v7 + 69) || (*((_BYTE *)v7 + 56) & 4) != 0 )
          {
            v21 = 6;
            v20 = 2;
          }
          else
          {
            v20 = 2;
            v21 = 2;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v21, hwnd, *((_DWORD *)v7 + 16));
        }
        else
        {
          v20 = 2;
        }
        if ( (*((_BYTE *)v7 + 56) & 2) != 0 )
        {
          if ( *((_BYTE *)v7 + 69) || (*((_BYTE *)v7 + 56) & 4) != 0 )
          {
            v20 = 6;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v20, hwnd, *((_DWORD *)v7 + 16));
        }
        goto LABEL_53;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
      {
        SetWindowLongW(v11, -20, WindowLongW | 0x400000);
      }
      v28 = 0LL;
      v29 = &Microsoft::WRL::Wrappers::ClientDC::`vftable';
      v31 = v11;
      hdc = GetDC(v11);
      if ( !hdc
        || (memset_0(v35, 0, 0x1F4uLL), pvParam = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_40:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)&v29);
        goto LABEL_41;
      }
      memset_0(&lf, 0, sizeof(lf));
      if ( GetThemeFont(hTheme, 0LL, 27, 0, 210, &lf) < 0 )
      {
        lf = v36;
      }
      else
      {
        if ( v36.lfHeight <= 0 )
        {
          if ( v36.lfHeight >= lf.lfHeight )
          {
            goto LABEL_27;
          }
        }
        else if ( v36.lfHeight <= lf.lfHeight )
        {
          goto LABEL_27;
        }
        lf.lfHeight = v36.lfHeight;
      }
LABEL_27:
      v13 = CreateFontIndirectW(&lf);
      v32 = v13;
      if ( v13 )
      {
        v14 = hdc;
        v15 = SelectObject(hdc, v13);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v7);
        ThemeTextExtentPPI = DPIToPPIHelpers::GetThemeTextExtentPPI(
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
                               &v28);
        SelectObject(v14, v15);
        Error = ThemeTextExtentPPI;
      }
      else
      {
        Error = -2147467259;
      }
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v32);
      if ( Error >= 0 )
      {
        v16 = v28.bottom - v28.top;
        if ( v28.bottom - v28.top == 13 )
        {
          v16 = 12;
        }
        v26 = v16;
        v17 = v28.right - v28.left;
        *(_DWORD *)(a2 + 12) = v17
                             + DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), 0x5Du, hwnd, *((_DWORD *)v7 + 16));
        if ( (*((_BYTE *)v7 + 56) & 4) != 0 )
        {
          v18 = 36;
        }
        else
        {
          if ( *((_BYTE *)v7 + 69) )
          {
            v19 = DOUBLE_24_0;
          }
          else
          {
            v19 = DOUBLE_16_0;
          }
          v18 = (int)v19;
        }
        *(_DWORD *)(a2 + 16) = v26 + DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v18, hwnd, *((_DWORD *)v7 + 16));
      }
      goto LABEL_40;
    }
  }
  return (unsigned int)Error;
}
