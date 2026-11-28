/*
 * XREFs of s_OnDrawItemHelper @ 0x180228B90
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18010FCF4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180019CE8 (-IsHighContrast@@YAHXZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180058988 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     s_DrawThemeTextPPIAware @ 0x18010FF54 (s_DrawThemeTextPPIAware.c)
 *     s_SetDwmAttributes @ 0x180167398 (s_SetDwmAttributes.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801673F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1801A6E58 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BA594 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18022BB0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x18022EAB8 (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     floorf @ 0x180234070 (floorf.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1805ABB1C (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     s_DrawGlyph @ 0x1805ABBE0 (s_DrawGlyph.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnDrawItemHelper(HWND hWnd, __int64 a2, __int64 a3)
{
  int ScaleFactorForWindow; // edi
  const WCHAR *v7; // rdx
  HTHEME v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  unsigned int v12; // edi
  unsigned int v13; // edx
  int v14; // ebx
  HWND v15; // rax
  unsigned int PropW; // edi
  int v17; // r9d
  int v18; // r8d
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // ebx
  __int32 v22; // edi
  int v23; // r14d
  __int32 v24; // esi
  int v25; // r14d
  __int64 v26; // r9
  __int64 v27; // r8
  int v28; // ebx
  int v29; // eax
  int v30; // eax
  signed int Error; // eax
  __int64 v32; // r9
  __int64 v33; // r8
  int v34; // ebx
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // ebx
  int v39; // ebx
  void *v40; // rbx
  int v41; // ecx
  int v42; // eax
  int v43; // edi
  int v44; // r8d
  int v45; // ecx
  BOOL v46; // eax
  int v47; // ebx
  int v48; // edi
  __int64 v49; // r9
  __int64 v50; // r8
  __m128i v51; // xmm6
  int v52; // ebx
  int v53; // eax
  int v54; // r8d
  unsigned int v55; // edx
  int v56; // eax
  float v57; // xmm0_4
  char v59; // [rsp+68h] [rbp-A0h]
  int nDenominator; // [rsp+6Ch] [rbp-9Ch] BYREF
  int xLeft; // [rsp+70h] [rbp-98h]
  int yTop; // [rsp+74h] [rbp-94h]
  unsigned int v63; // [rsp+78h] [rbp-90h] BYREF
  int v64; // [rsp+7Ch] [rbp-8Ch]
  __m128i v65; // [rsp+88h] [rbp-80h] BYREF
  int nNumerator[2]; // [rsp+98h] [rbp-70h]
  COLORREF pColor[2]; // [rsp+A0h] [rbp-68h] BYREF
  HGDIOBJ h[2]; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD pv[2]; // [rsp+B8h] [rbp-50h] BYREF
  SHSTOCKICONINFO psii; // [rsp+D8h] [rbp-30h] BYREF
  HDC v71[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  MARGINS pMargins; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v73[46]; // [rsp+318h] [rbp+210h] BYREF
  __int16 v74; // [rsp+346h] [rbp+23Eh]
  int v75; // [rsp+348h] [rbp+240h]

  ScaleFactorForWindow = -2147418113;
  if ( a3 )
  {
    if ( MonitorFromWindow(hWnd, 2u) )
    {
      v63 = 0;
      ScaleFactorForWindow = GetScaleFactorForWindow(hWnd, &v63);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( *(_BYTE *)(a3 + 68) )
        {
          v7 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v7 = L"LightMode_ImmersiveStart::Menu";
          if ( !*(_BYTE *)(a3 + 69) )
            v7 = L"ImmersiveStart::Menu";
        }
        v8 = OpenThemeData(0LL, v7);
        *(_QWORD *)nNumerator = v8;
        if ( v8 )
        {
          v11 = *(_DWORD *)(a2 + 16);
          yTop = v11;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v9,
            v10);
          if ( !(unsigned int)IsHighContrast() )
            s_SetDwmAttributes(*(_QWORD *)(a2 + 24), (LPARAM)v8);
          v12 = 6;
          if ( (*(_BYTE *)(a3 + 56) & 1) != 0 )
          {
            if ( *(_BYTE *)(a3 + 69) || (v13 = 2, (*(_BYTE *)(a3 + 56) & 4) != 0) )
              v13 = 6;
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      v13,
                                      (__int64)hWnd,
                                      *(_DWORD *)(a3 + 64));
          }
          if ( (*(_BYTE *)(a3 + 56) & 2) != 0 )
          {
            if ( !*(_BYTE *)(a3 + 69) && (*(_BYTE *)(a3 + 56) & 4) == 0 )
              v12 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      v12,
                                      (__int64)hWnd,
                                      *(_DWORD *)(a3 + 64));
          }
          if ( (v11 & 4) != 0 )
          {
            if ( (v11 & 1) != 0 && *(_QWORD *)a3 && **(_WORD **)a3 )
              v14 = 4;
            else
              v14 = 3;
          }
          else if ( (v11 & 1) == 0 || !*(_QWORD *)a3 || (v14 = 2, !**(_WORD **)a3) )
          {
            v14 = 1;
          }
          nDenominator = v14;
          pMargins = 0LL;
          if ( GetThemeMargins(v8, *(HDC *)(a2 + 32), 27, v14, 3602, 0LL, &pMargins) >= 0 )
          {
            *(_DWORD *)(a2 + 40) += DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxLeftWidth,
                                      (__int64)hWnd,
                                      *(_DWORD *)(a3 + 64));
            *(_DWORD *)(a2 + 48) -= DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxRightWidth,
                                      (__int64)hWnd,
                                      *(_DWORD *)(a3 + 64));
          }
          v15 = WindowFromDC(*(HDC *)(a2 + 32));
          PropW = (unsigned int)GetPropW(v15, L"KB_FOCUS_MENU");
          if ( (unsigned int)IsHighContrast()
            || !IsThemePartDefined(v8, 26, 0)
            || !PropW
            || ((v14 - 2) & 0xFFFFFFFD) != 0 )
          {
            v17 = v14;
            v18 = 27;
          }
          else
          {
            v17 = 1;
            v18 = 26;
          }
          ScaleFactorForWindow = DrawThemeBackground(v8, *(HDC *)(a2 + 32), v18, v17, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_98;
          if ( *(_QWORD *)a3 && **(_WORD **)a3 )
          {
            if ( *(_DWORD *)(a3 + 24) != 2048 )
            {
              v21 = *(_DWORD *)(a2 + 40);
              v22 = *(_DWORD *)(a2 + 44);
              v23 = *(_DWORD *)(a2 + 48);
              v24 = *(_DWORD *)(a2 + 52);
              v65.m128i_i32[0] = v21
                               + DPIToPPIHelpers::ScaleByType(
                                   *(_DWORD *)(a3 + 60),
                                   0x20u,
                                   (__int64)hWnd,
                                   *(_DWORD *)(a3 + 64));
              v65.m128i_i32[1] = v22;
              v65.m128i_i32[2] = v23
                               - DPIToPPIHelpers::ScaleByType(
                                   *(_DWORD *)(a3 + 60),
                                   0x11u,
                                   (__int64)hWnd,
                                   *(_DWORD *)(a3 + 64));
              v65.m128i_i32[3] = v24;
              v25 = nDenominator;
              v8 = *(HTHEME *)nNumerator;
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       *(HTHEME *)nNumerator,
                                       (unsigned int)nDenominator,
                                       (__int64)hWnd,
                                       a2,
                                       a3,
                                       &v65);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_98;
              v64 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              if ( (yTop & 8) != 0 && !*(_QWORD *)(a3 + 40) )
              {
                *(__m128i *)v71 = _mm_load_si128((const __m128i *)&_xmm);
                if ( *(_DWORD *)(a3 + 60) == 1 )
                {
                  v26 = 100LL;
                  v27 = v63;
                }
                else
                {
                  v26 = 96LL;
                  v27 = *(unsigned int *)(a3 + 64);
                }
                *(_OWORD *)v71 = *(_OWORD *)Geometry::CRect::MulDiv(h, v71, v27, v26);
                v28 = *(_DWORD *)(a2 + 44);
                v29 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
                v30 = v64 / 2 - v29 / 2;
                HIDWORD(v71[1]) += v28 + v30;
                HIDWORD(v71[0]) += v28 + v30;
                *(_OWORD *)h = *(_OWORD *)v71;
                Error = s_DrawGlyph(hWnd, 11, *(_DWORD *)(a3 + 24), nDenominator, (__int64)h, *(_DWORD *)(a3 + 60));
LABEL_61:
                ScaleFactorForWindow = Error;
LABEL_87:
                if ( ScaleFactorForWindow >= 0 )
                  goto LABEL_88;
LABEL_98:
                ExcludeClipRect(
                  *(HDC *)(a2 + 32),
                  *(_DWORD *)(a2 + 40),
                  *(_DWORD *)(a2 + 44),
                  *(_DWORD *)(a2 + 48),
                  *(_DWORD *)(a2 + 52));
                CloseThemeData(v8);
                return (unsigned int)ScaleFactorForWindow;
              }
              if ( *(_DWORD *)(a3 + 28) == -1 )
              {
                v40 = *(void **)(a3 + 32);
                if ( v40 || (yTop & 8) != 0 && (v40 = *(void **)(a3 + 40)) != 0LL || (v40 = *(void **)(a3 + 48)) != 0LL )
                {
                  memset(pv, 0, sizeof(pv));
                  ScaleFactorForWindow = -2147467259;
                  if ( !GetObjectW(v40, 32, pv) )
                    goto LABEL_98;
                  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                    (Microsoft::WRL::Wrappers::CompatibleDC *)&v65,
                    *(HDC *)(a2 + 32));
                  ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)&v65);
                  if ( ScaleFactorForWindow >= 0 )
                  {
                    v41 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
                    v42 = DWORD2(pv[0]);
                    xLeft = DWORD2(pv[0]);
                    v43 = DWORD1(pv[0]);
                    v59 = 0;
                    if ( SDWORD2(pv[0]) > v41 || SDWORD1(pv[0]) > v41 )
                    {
                      nNumerator[0] = *(_DWORD *)(a3 + 64);
                      nDenominator = 0;
                      SHComputeDPI(0LL, &nDenominator, 0LL);
                      if ( nDenominator <= nNumerator[0] )
                      {
                        v42 = xLeft;
                      }
                      else
                      {
                        v59 = 1;
                        v43 = MulDiv(v43, nNumerator[0], nDenominator);
                        v42 = MulDiv(xLeft, nNumerator[0], nDenominator);
                        xLeft = v42;
                      }
                    }
                    nDenominator = *(_DWORD *)(a2 + 44);
                    yTop = nDenominator + v42;
                    v44 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
                    if ( v44 > v43 )
                    {
                      v59 = 1;
                      v44 = 2 * v44 - v43;
                    }
                    v45 = (v64 - xLeft) / 2;
                    nNumerator[0] = v44 / 2;
                    yTop += v45;
                    nDenominator += v45;
                    pColor[0] = 0;
                    GetThemeColor(v8, 27, v25, 3803, pColor);
                    v71[0] = (HDC)v65.m128i_i64[1];
                    h[0] = (HGDIOBJ)v65.m128i_i64[1];
                    h[1] = SelectObject((HDC)v65.m128i_i64[1], v40);
                    memset_0(v73, 0, 0x68uLL);
                    if ( GetObjectW(v40, 104, v73) == 104 && v74 == 32 && !v75 )
                    {
                      xLeft = 33488896;
                      v46 = GdiAlphaBlend(
                              *(HDC *)(a2 + 32),
                              nNumerator[0],
                              nDenominator,
                              v43,
                              yTop - nDenominator,
                              (HDC)v65.m128i_i64[1],
                              0,
                              0,
                              SDWORD1(pv[0]),
                              SDWORD2(pv[0]),
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v47 = yTop - nDenominator;
                      if ( v59 )
                      {
                        SetStretchBltMode(*(HDC *)(a2 + 32), 3);
                        v46 = StretchBlt(
                                *(HDC *)(a2 + 32),
                                nNumerator[0],
                                nDenominator,
                                v43,
                                v47,
                                (HDC)v65.m128i_i64[1],
                                0,
                                0,
                                SDWORD1(pv[0]),
                                SDWORD2(pv[0]),
                                0xCC0020u);
                      }
                      else
                      {
                        v46 = BitBlt(
                                *(HDC *)(a2 + 32),
                                nNumerator[0],
                                nDenominator,
                                v43,
                                yTop - nDenominator,
                                (HDC)v65.m128i_i64[1],
                                0,
                                0,
                                0xCC0020u);
                      }
                    }
                    if ( v46 )
                      ScaleFactorForWindow = 0;
                    else
                      ScaleFactorForWindow = ResultFromKnownLastError();
                    SelectObject(v71[0], h[1]);
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)&v65);
                  goto LABEL_87;
                }
              }
              else
              {
                *(__m128i *)v71 = _mm_load_si128((const __m128i *)&_xmm);
                if ( *(_DWORD *)(a3 + 60) == 1 )
                {
                  v32 = 100LL;
                  v33 = v63;
                }
                else
                {
                  v32 = 96LL;
                  v33 = *(unsigned int *)(a3 + 64);
                }
                *(_OWORD *)v71 = *(_OWORD *)Geometry::CRect::MulDiv(h, v71, v33, v32);
                v34 = *(_DWORD *)(a2 + 44);
                v35 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
                v36 = v64 / 2 - v35 / 2;
                *(_QWORD *)pColor = (unsigned int)(v34 + v36 + HIDWORD(v71[1]));
                yTop = v34 + HIDWORD(v71[0]) + v36;
                if ( *(_DWORD *)(a3 + 60) )
                {
                  v38 = (int)v71[1];
                  xLeft = (int)v71[0];
                }
                else
                {
                  v37 = DPIToPPIHelpers::ScaleByType(0, 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64)) / 2;
                  xLeft = v37 + LODWORD(v71[0]);
                  v38 = v37 + LODWORD(v71[1]);
                }
                memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                psii.cbSize = 544;
                v39 = v38 - xLeft;
                if ( SHGetStockIconInfo(*(SHSTOCKICONID *)(a3 + 28), (v39 < 24) + 256, &psii) >= 0 )
                {
                  if ( DrawIconEx(*(HDC *)(a2 + 32), xLeft, yTop, psii.hIcon, v39, pColor[0] - yTop, 0, 0LL, 3u) )
                  {
                    ScaleFactorForWindow = 0;
                    goto LABEL_88;
                  }
                  Error = ResultFromKnownLastError();
                  goto LABEL_61;
                }
              }
LABEL_88:
              if ( (*(_BYTE *)(a3 + 24) & 0x10) != 0 )
              {
                *(__m128i *)h = _mm_load_si128((const __m128i *)&_xmm);
                v48 = *(_DWORD *)(a2 + 48)
                    - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x1Cu, (__int64)hWnd, *(_DWORD *)(a3 + 64));
                if ( *(_DWORD *)(a3 + 60) == 1 )
                {
                  v49 = 100LL;
                  v50 = v63;
                }
                else
                {
                  v49 = 96LL;
                  v50 = *(unsigned int *)(a3 + 64);
                }
                v51 = *(__m128i *)Geometry::CRect::MulDiv(&v65, h, v50, v49);
                v52 = *(_DWORD *)(a2 + 44);
                v53 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, (__int64)hWnd, *(_DWORD *)(a3 + 64));
                v54 = v64 / 2 - v53 / 2;
                v65.m128i_i32[0] = v48 + v51.m128i_i32[0];
                v65.m128i_i32[1] = v52 + v54 + _mm_cvtsi128_si32(_mm_srli_si128(v51, 4));
                v65.m128i_i32[2] = v48 + _mm_srli_si128(v51, 8).m128i_u32[0];
                v65.m128i_i32[3] = v52 + _mm_cvtsi128_si32(_mm_srli_si128(v51, 12)) + v54;
                ScaleFactorForWindow = s_DrawGlyph(
                                         hWnd,
                                         16,
                                         *(_DWORD *)(a3 + 24),
                                         v25,
                                         (__int64)&v65,
                                         *(_DWORD *)(a3 + 60));
              }
              goto LABEL_98;
            }
          }
          else if ( *(_DWORD *)(a3 + 24) != 2048 )
          {
            goto LABEL_98;
          }
          v71[0] = *(HDC *)(a2 + 40);
          v71[1] = *(HDC *)(a2 + 48);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v19,
            v20);
          if ( *(_BYTE *)(a3 + 69) || (v55 = 7, (*(_BYTE *)(a3 + 56) & 4) != 0) )
            v55 = 9;
          v56 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v55, (__int64)hWnd, *(_DWORD *)(a3 + 64));
          v57 = floorf((double)(v56 - 5) * 0.5);
          HIDWORD(v71[0]) += (int)v57;
          --HIDWORD(v71[1]);
          DrawThemeBackground(v8, *(HDC *)(a2 + 32), 15, v14, (LPCRECT)v71, 0LL);
          goto LABEL_98;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
