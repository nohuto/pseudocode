/*
 * XREFs of s_DrawThemeTextPPIAware
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC CompatibleDC; // rcx
  int Error; // edi
  __int32 v10; // edi
  __int32 v11; // ebx
  HBITMAP v12; // rax
  HDC v13; // r13
  __m128i v14; // xmm0
  int v15; // ebx
  int v16; // edi
  DWORD dwFlags; // eax
  HFONT v18; // rbx
  DWORD v19; // esi
  __int64 v20; // rdi
  __int16 *v21; // rcx
  unsigned int v22; // r9d
  unsigned int v23; // r14d
  __int16 i; // ax
  __int64 v25; // rcx
  int v26; // r14d
  signed int LastError; // eax
  __int64 offset; // [rsp+28h] [rbp-D8h]
  __int64 offseta; // [rsp+28h] [rbp-D8h]
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  const WCHAR *v36; // [rsp+98h] [rbp-68h]
  tagRECT v37; // [rsp+A0h] [rbp-60h] BYREF
  void **v38; // [rsp+B0h] [rbp-50h] BYREF
  HBITMAP v39; // [rsp+B8h] [rbp-48h]
  void *ppvBits; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-38h]
  HDC v42; // [rsp+D0h] [rbp-30h]
  HDC v43; // [rsp+D8h] [rbp-28h]
  HGDIOBJ h; // [rsp+E0h] [rbp-20h]
  HDC v45; // [rsp+E8h] [rbp-18h]
  HGDIOBJ v46; // [rsp+F0h] [rbp-10h]
  HFONT v47; // [rsp+F8h] [rbp-8h]
  DTTOPTS v48; // [rsp+100h] [rbp+0h] BYREF
  tagRECT v49; // [rsp+150h] [rbp+50h] BYREF
  BITMAPINFO pbmi; // [rsp+160h] [rbp+60h] BYREF
  LOGFONTW pFont; // [rsp+190h] [rbp+90h] BYREF
  int pvParam; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v53[220]; // [rsp+1F4h] [rbp+F4h] BYREF
  LOGFONTW v54; // [rsp+2D0h] [rbp+1D0h]

  v41 = a4;
  CompatibleDC = CreateCompatibleDC(*(HDC *)(a4 + 32));
  hdc = CompatibleDC;
  if ( CompatibleDC )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    CompatibleDC = 0LL;
  }
  if ( Error < 0 )
  {
    goto LABEL_46;
  }
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  v10 = a6->m128i_i32[0];
  pbmi.bmiHeader.biWidth = a6->m128i_i32[2] - a6->m128i_i32[0];
  v11 = a6->m128i_i32[1];
  pbmi.bmiHeader.biHeight = v11 - a6->m128i_i32[3];
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  ppvBits = 0LL;
  v12 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
  v38 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v39 = v12;
  if ( v12 )
  {
    v13 = hdc;
    v42 = hdc;
    v45 = hdc;
    v46 = SelectObject(hdc, v12);
    v14 = *a6;
    v15 = -v11;
    v16 = -v10;
    v49.left = v16 + _mm_cvtsi128_si32(*a6);
    v49.right = v16 + v14.m128i_i32[2];
    v49.bottom = v15 + v14.m128i_i32[3];
    v49.top = v15 + v14.m128i_i32[1];
    memset_0(v53, 0, 0x1F4uLL);
    pvParam = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_38:
        SelectObject(v13, v46);
        v12 = v39;
        goto LABEL_40;
      }
    }
    v48.dwSize = 72;
    memset_0(&v48.dwFlags, 0, 0x44uLL);
    memset_0(&pFont, 0, sizeof(pFont));
    if ( GetThemeFont(hTheme, hdc, 27, 0, 210, &pFont) >= 0 )
    {
      dwFlags = v48.dwFlags | 0x40;
      v48.dwFlags |= 0x40u;
      if ( v54.lfHeight <= 0 )
      {
        if ( v54.lfHeight >= pFont.lfHeight )
        {
          goto LABEL_15;
        }
      }
      else if ( v54.lfHeight <= pFont.lfHeight )
      {
LABEL_15:
        if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
        {
          pFont.lfWeight = 700;
          v48.dwFlags = dwFlags | 0x40;
        }
        v18 = CreateFontIndirectW(&pFont);
        v47 = v18;
        if ( !v18 )
        {
          Error = -2147467259;
LABEL_36:
          if ( v18 )
          {
            DeleteObject(v18);
          }
          goto LABEL_38;
        }
        v19 = 36;
        if ( !*(_DWORD *)(a5 + 72) && (*(_DWORD *)(a4 + 16) & 0x100) != 0 )
        {
          v19 = 1048612;
        }
        *(_QWORD *)&v37.left = *(_QWORD *)a5;
        v20 = *(_QWORD *)&v37.left;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
        v35 = *(_QWORD *)(a5 + 8);
        v21 = *(__int16 **)&v37.left;
        v23 = v22;
        for ( i = **(_WORD **)&v37.left; i && i != 9; i = *v21 )
        {
          ++v21;
          ++v23;
        }
        v43 = hdc;
        h = SelectObject(hdc, v18);
        if ( v23 )
        {
          Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                    a3,
                    *(_DWORD *)(a5 + 60),
                    a5 + 64,
                    hTheme,
                    hdc,
                    offset,
                    a2,
                    *(LPCWSTR *)&v37.left,
                    v23,
                    v19,
                    &v49,
                    &v48);
          if ( Error < 0 )
          {
LABEL_34:
            SelectObject(hdc, h);
            v13 = v42;
            goto LABEL_36;
          }
          v20 = *(_QWORD *)&v37.left;
        }
        v25 = v23;
        if ( v23 >= (unsigned __int64)(v35 - 1)
          || (v37 = 0LL,
              v26 = v35 - v23 - 1,
              v36 = (const WCHAR *)(v20 + 2 * (v25 + 1)),
              Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                        a3,
                        *(_DWORD *)(a5 + 60),
                        a5 + 64,
                        hTheme,
                        hdc,
                        offset,
                        a2,
                        v36,
                        v26,
                        v19,
                        (__int64)&v48,
                        &v49,
                        &v37),
              Error >= 0)
          && (v49.left = v49.right + v37.left - v37.right,
              Error = DPIToPPIHelpers::DrawThemeTextExPPI(
                        a3,
                        *(_DWORD *)(a5 + 60),
                        a5 + 64,
                        hTheme,
                        hdc,
                        offseta,
                        a2,
                        v36,
                        v26,
                        v19,
                        &v49,
                        &v48),
              Error >= 0) )
        {
          if ( GdiAlphaBlend(
                 *(HDC *)(v41 + 32),
                 a6->m128i_i32[0],
                 a6->m128i_i32[1],
                 a6->m128i_i32[2] - a6->m128i_i32[0],
                 a6->m128i_i32[3] - a6->m128i_i32[1],
                 hdc,
                 0,
                 0,
                 a6->m128i_i32[2] - a6->m128i_i32[0],
                 a6->m128i_i32[3] - a6->m128i_i32[1],
                 (BLENDFUNCTION)33488896) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
          }
        }
        goto LABEL_34;
      }
      pFont.lfHeight = v54.lfHeight;
      goto LABEL_15;
    }
    pFont = v54;
    dwFlags = v48.dwFlags;
    goto LABEL_15;
  }
  Error = -2147024882;
LABEL_40:
  v38 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v12
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v38) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
  }
  CompatibleDC = hdc;
LABEL_46:
  DeleteDC(CompatibleDC);
  return (unsigned int)Error;
}
