/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x18010FF54
 * Callers:
 *     s_OnDrawItemHelper @ 0x180228B90 (s_OnDrawItemHelper.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x180111138 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180111280 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1801118AC (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801C7850 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18022F7B0 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC CompatibleDC; // rcx
  signed int Error; // edi
  __int32 v10; // edi
  __int32 v11; // ebx
  HBITMAP v12; // rax
  HDC v13; // r13
  __m128i v14; // xmm0
  int v15; // ebx
  int v16; // edi
  int v17; // eax
  HFONT v18; // rbx
  __int16 *v19; // rcx
  unsigned int v20; // r9d
  unsigned int v21; // r14d
  __int16 i; // ax
  signed int LastError; // eax
  int v24; // edx
  unsigned int v25; // r8d
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  __int16 *v31; // [rsp+A0h] [rbp-60h]
  void **v32; // [rsp+B0h] [rbp-50h] BYREF
  HBITMAP v33; // [rsp+B8h] [rbp-48h]
  void *ppvBits; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-38h]
  HDC v36; // [rsp+D0h] [rbp-30h]
  HDC v37; // [rsp+D8h] [rbp-28h]
  HGDIOBJ h; // [rsp+E0h] [rbp-20h]
  HDC v39; // [rsp+E8h] [rbp-18h]
  HGDIOBJ v40; // [rsp+F0h] [rbp-10h]
  HFONT v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+100h] [rbp+0h]
  int v43[19]; // [rsp+104h] [rbp+4h] BYREF
  int v44; // [rsp+150h] [rbp+50h]
  int v45; // [rsp+154h] [rbp+54h]
  int v46; // [rsp+158h] [rbp+58h]
  int v47; // [rsp+15Ch] [rbp+5Ch]
  BITMAPINFO pbmi; // [rsp+160h] [rbp+60h] BYREF
  LOGFONTW pFont; // [rsp+190h] [rbp+90h] BYREF
  int pvParam; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v51[220]; // [rsp+1F4h] [rbp+F4h] BYREF
  LOGFONTW v52; // [rsp+2D0h] [rbp+1D0h]

  v35 = a4;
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
    goto LABEL_42;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  v10 = a6->m128i_i32[0];
  pbmi.bmiHeader.biWidth = a6->m128i_i32[2] - a6->m128i_i32[0];
  v11 = a6->m128i_i32[1];
  pbmi.bmiHeader.biHeight = v11 - a6->m128i_i32[3];
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  ppvBits = 0LL;
  v12 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
  v32 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v33 = v12;
  if ( v12 )
  {
    v13 = hdc;
    v36 = hdc;
    v39 = hdc;
    v40 = SelectObject(hdc, v12);
    v14 = *a6;
    v15 = -v11;
    v16 = -v10;
    v44 = v16 + _mm_cvtsi128_si32(*a6);
    v46 = v16 + v14.m128i_i32[2];
    v47 = v15 + v14.m128i_i32[3];
    v45 = v15 + v14.m128i_i32[1];
    memset_0(v51, 0, 0x1F4uLL);
    pvParam = 504;
    if ( !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_34:
        SelectObject(v13, v40);
        v12 = v33;
        goto LABEL_36;
      }
    }
    v42 = 72;
    memset_0(v43, 0, 0x44uLL);
    memset_0(&pFont, 0, sizeof(pFont));
    if ( GetThemeFont(hTheme, hdc, 27, 0, 210, &pFont) < 0 )
    {
      pFont = v52;
      v17 = v43[0];
      goto LABEL_15;
    }
    v17 = v43[0] | 0x40;
    v43[0] |= 0x40u;
    if ( v52.lfHeight <= 0 )
    {
      if ( v52.lfHeight >= pFont.lfHeight )
      {
LABEL_15:
        if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
        {
          pFont.lfWeight = 700;
          v43[0] = v17 | 0x40;
        }
        v18 = CreateFontIndirectW(&pFont);
        v41 = v18;
        if ( v18 )
        {
          v31 = *(__int16 **)a5;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a5);
          v30 = *(_QWORD *)(a5 + 8);
          v19 = v31;
          v21 = v20;
          for ( i = *v31; i && i != 9; i = *v19 )
          {
            ++v19;
            ++v21;
          }
          v37 = hdc;
          h = SelectObject(hdc, v18);
          if ( !v21
            || (Error = DPIToPPIHelpers::DrawThemeTextExPPI(a3, *(unsigned int *)(a5 + 60), a5 + 64, hTheme, hdc),
                Error >= 0) )
          {
            if ( v21 >= (unsigned __int64)(v30 - 1)
              || (Error = DPIToPPIHelpers::GetThemeTextExtentPPI(a3, *(unsigned int *)(a5 + 60), a5 + 64, hTheme, hdc),
                  Error >= 0)
              && (v44 = v46,
                  Error = DPIToPPIHelpers::DrawThemeTextExPPI(a3, *(unsigned int *)(a5 + 60), a5 + 64, hTheme, hdc),
                  Error >= 0) )
            {
              if ( GdiAlphaBlend(
                     *(HDC *)(v35 + 32),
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
          }
          SelectObject(hdc, h);
          v13 = v36;
        }
        else
        {
          Error = -2147467259;
        }
        if ( v18 )
          DeleteObject(v18);
        goto LABEL_34;
      }
    }
    else if ( v52.lfHeight <= pFont.lfHeight )
    {
      goto LABEL_15;
    }
    pFont.lfHeight = v52.lfHeight;
    goto LABEL_15;
  }
  Error = -2147024882;
LABEL_36:
  v32 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v12
    && !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v32) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v24, v25);
  }
  CompatibleDC = hdc;
LABEL_42:
  DeleteDC(CompatibleDC);
  return (unsigned int)Error;
}
