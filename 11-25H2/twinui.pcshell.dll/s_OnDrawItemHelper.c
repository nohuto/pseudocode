/*
 * XREFs of s_OnDrawItemHelper
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     floorf
 *     memset_0
 *     s_DrawGlyph
 *     s_DrawThemeTextPPIAware
 *     s_SetDwmAttributes
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_OnDrawItemHelper(HWND hWnd, __int64 a2, __int64 a3)
{
  int ScaleFactorForWindow; // edi
  const WCHAR *v7; // rdx
  HTHEME v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // edi
  unsigned int v15; // edx
  int v16; // ebx
  HWND v17; // rax
  unsigned int PropW; // edi
  int v19; // r9d
  int v20; // r8d
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // ebx
  LONG v24; // edi
  int v25; // r14d
  LONG v26; // esi
  int v27; // r14d
  int v28; // r9d
  int v29; // r8d
  int v30; // ebx
  int v31; // eax
  int v32; // eax
  int Error; // eax
  int v34; // r9d
  int v35; // r8d
  int v36; // ebx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // ebx
  int v41; // ebx
  void *v42; // rbx
  HWND v43; // rcx
  int v44; // eax
  int v45; // edi
  int v46; // r8d
  int v47; // ecx
  BOOL v48; // eax
  int v49; // ebx
  int v50; // edi
  int v51; // r9d
  int v52; // r8d
  __m128i v53; // xmm6
  int v54; // ebx
  int v55; // eax
  int v56; // r8d
  unsigned int v57; // edx
  int v58; // eax
  float v59; // xmm0_4
  char v61; // [rsp+68h] [rbp-A0h]
  int nDenominator; // [rsp+6Ch] [rbp-9Ch] BYREF
  int xLeft; // [rsp+70h] [rbp-98h]
  int xLeft_4; // [rsp+74h] [rbp-94h]
  __m128i xLeft_8; // [rsp+78h] [rbp-90h] BYREF
  int v66; // [rsp+88h] [rbp-80h] BYREF
  int v67; // [rsp+8Ch] [rbp-7Ch]
  int nNumerator[2]; // [rsp+90h] [rbp-78h]
  COLORREF pColor[2]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD pv[2]; // [rsp+A0h] [rbp-68h] BYREF
  HGDIOBJ h; // [rsp+C0h] [rbp-48h]
  SHSTOCKICONINFO psii; // [rsp+C8h] [rbp-40h] BYREF
  HDC v73[2]; // [rsp+2E8h] [rbp+1E0h] BYREF
  MARGINS pMargins; // [rsp+2F8h] [rbp+1F0h] BYREF
  _BYTE v75[46]; // [rsp+308h] [rbp+200h] BYREF
  __int16 v76; // [rsp+336h] [rbp+22Eh]
  int v77; // [rsp+338h] [rbp+230h]

  ScaleFactorForWindow = -2147418113;
  if ( a3 )
  {
    if ( MonitorFromWindow(hWnd, 2u) )
    {
      v66 = 0;
      ScaleFactorForWindow = GetScaleFactorForWindow((__int64)hWnd, (__int64)&v66);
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
          {
            v7 = L"ImmersiveStart::Menu";
          }
        }
        v8 = OpenThemeData(0LL, v7);
        *(_QWORD *)nNumerator = v8;
        if ( v8 )
        {
          v11 = *(_DWORD *)(a2 + 16);
          xLeft_4 = v11;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v9,
            v10);
          if ( !(unsigned int)IsHighContrast() )
          {
            s_SetDwmAttributes(*(_QWORD *)(a2 + 24), (LPARAM)v8, v12, v13);
          }
          v14 = 6;
          if ( (*(_BYTE *)(a3 + 56) & 1) != 0 )
          {
            if ( *(_BYTE *)(a3 + 69) || (v15 = 2, (*(_BYTE *)(a3 + 56) & 4) != 0) )
            {
              v15 = 6;
            }
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v15, hWnd, *(_DWORD *)(a3 + 64));
          }
          if ( (*(_BYTE *)(a3 + 56) & 2) != 0 )
          {
            if ( !*(_BYTE *)(a3 + 69) && (*(_BYTE *)(a3 + 56) & 4) == 0 )
            {
              v14 = 2;
            }
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v14, hWnd, *(_DWORD *)(a3 + 64));
          }
          if ( (v11 & 4) != 0 )
          {
            if ( (v11 & 1) != 0 && *(_QWORD *)a3 && **(_WORD **)a3 )
            {
              v16 = 4;
            }
            else
            {
              v16 = 3;
            }
          }
          else if ( (v11 & 1) == 0 || !*(_QWORD *)a3 || (v16 = 2, !**(_WORD **)a3) )
          {
            v16 = 1;
          }
          nDenominator = v16;
          pMargins = 0LL;
          if ( GetThemeMargins(v8, *(HDC *)(a2 + 32), 27, v16, 3602, 0LL, &pMargins) >= 0 )
          {
            *(_DWORD *)(a2 + 40) += DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxLeftWidth,
                                      hWnd,
                                      *(_DWORD *)(a3 + 64));
            *(_DWORD *)(a2 + 48) -= DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      pMargins.cxRightWidth,
                                      hWnd,
                                      *(_DWORD *)(a3 + 64));
          }
          v17 = WindowFromDC(*(HDC *)(a2 + 32));
          PropW = (unsigned int)GetPropW(v17, L"KB_FOCUS_MENU");
          if ( (unsigned int)IsHighContrast()
            || !IsThemePartDefined(v8, 26, 0)
            || !PropW
            || ((v16 - 2) & 0xFFFFFFFD) != 0 )
          {
            v19 = v16;
            v20 = 27;
          }
          else
          {
            v19 = 1;
            v20 = 26;
          }
          ScaleFactorForWindow = DrawThemeBackground(v8, *(HDC *)(a2 + 32), v20, v19, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
          {
            goto LABEL_98;
          }
          if ( *(_QWORD *)a3 && **(_WORD **)a3 )
          {
            if ( *(_DWORD *)(a3 + 24) != 2048 )
            {
              v23 = *(_DWORD *)(a2 + 40);
              v24 = *(_DWORD *)(a2 + 44);
              v25 = *(_DWORD *)(a2 + 48);
              v26 = *(_DWORD *)(a2 + 52);
              xLeft_8.m128i_i32[0] = v23
                                   + DPIToPPIHelpers::ScaleByType(
                                       *(_DWORD *)(a3 + 60),
                                       0x20u,
                                       hWnd,
                                       *(_DWORD *)(a3 + 64));
              xLeft_8.m128i_i32[1] = v24;
              xLeft_8.m128i_i32[2] = v25
                                   - DPIToPPIHelpers::ScaleByType(
                                       *(_DWORD *)(a3 + 60),
                                       0x11u,
                                       hWnd,
                                       *(_DWORD *)(a3 + 64));
              xLeft_8.m128i_i32[3] = v26;
              v27 = nDenominator;
              v8 = *(HTHEME *)nNumerator;
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       *(HTHEME *)nNumerator,
                                       nDenominator,
                                       (__int64)hWnd,
                                       a2,
                                       a3,
                                       &xLeft_8);
              if ( ScaleFactorForWindow < 0 )
              {
                goto LABEL_98;
              }
              v67 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              if ( (xLeft_4 & 8) != 0 && !*(_QWORD *)(a3 + 40) )
              {
                *(__m128i *)v73 = _mm_load_si128((const __m128i *)&_xmm);
                if ( *(_DWORD *)(a3 + 60) == 1 )
                {
                  v28 = 100;
                  v29 = v66;
                }
                else
                {
                  v28 = 96;
                  v29 = *(_DWORD *)(a3 + 64);
                }
                *(_OWORD *)v73 = *(_OWORD *)Geometry::CRect::MulDiv(xLeft_8.m128i_i32, (int *)v73, v29, v28);
                v30 = *(_DWORD *)(a2 + 44);
                v31 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, hWnd, *(_DWORD *)(a3 + 64));
                v32 = v67 / 2 - v31 / 2;
                HIDWORD(v73[1]) += v30 + v32;
                HIDWORD(v73[0]) += v30 + v32;
                xLeft_8 = *(__m128i *)v73;
                Error = s_DrawGlyph(
                          hWnd,
                          *(_DWORD *)(a3 + 64),
                          v8,
                          *(HDC *)(a2 + 32),
                          11,
                          *(_DWORD *)(a3 + 24),
                          nDenominator,
                          (tagRECT *)&xLeft_8,
                          *(_DWORD *)(a3 + 60));
LABEL_61:
                ScaleFactorForWindow = Error;
LABEL_87:
                if ( ScaleFactorForWindow >= 0 )
                {
                  goto LABEL_88;
                }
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
                v42 = *(void **)(a3 + 32);
                if ( v42
                  || (xLeft_4 & 8) != 0 && (v42 = *(void **)(a3 + 40)) != 0LL
                  || (v42 = *(void **)(a3 + 48)) != 0LL )
                {
                  memset(pv, 0, sizeof(pv));
                  ScaleFactorForWindow = -2147467259;
                  if ( !GetObjectW(v42, 32, pv) )
                  {
                    goto LABEL_98;
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                    (Microsoft::WRL::Wrappers::CompatibleDC *)&xLeft_8,
                    *(HDC *)(a2 + 32));
                  ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)&xLeft_8);
                  if ( ScaleFactorForWindow >= 0 )
                  {
                    v43 = (HWND)(unsigned int)DPIToPPIHelpers::ScaleByType(
                                                *(_DWORD *)(a3 + 60),
                                                0x10u,
                                                hWnd,
                                                *(_DWORD *)(a3 + 64));
                    v44 = DWORD2(pv[0]);
                    xLeft = DWORD2(pv[0]);
                    v45 = DWORD1(pv[0]);
                    v61 = 0;
                    if ( SDWORD2(pv[0]) > (int)v43 || SDWORD1(pv[0]) > (int)v43 )
                    {
                      nNumerator[0] = *(_DWORD *)(a3 + 64);
                      nDenominator = 0;
                      SHComputeDPI(v43, &nDenominator, 0LL);
                      if ( nDenominator <= nNumerator[0] )
                      {
                        v44 = xLeft;
                      }
                      else
                      {
                        v61 = 1;
                        v45 = MulDiv(v45, nNumerator[0], nDenominator);
                        v44 = MulDiv(xLeft, nNumerator[0], nDenominator);
                        xLeft = v44;
                      }
                    }
                    nDenominator = *(_DWORD *)(a2 + 44);
                    xLeft_4 = nDenominator + v44;
                    v46 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, hWnd, *(_DWORD *)(a3 + 64));
                    if ( v46 > v45 )
                    {
                      v61 = 1;
                      v46 = 2 * v46 - v45;
                    }
                    v47 = (v67 - xLeft) / 2;
                    nNumerator[0] = v46 / 2;
                    xLeft_4 += v47;
                    nDenominator += v47;
                    pColor[0] = 0;
                    GetThemeColor(v8, 27, v27, 3803, pColor);
                    v73[0] = (HDC)xLeft_8.m128i_i64[1];
                    h = SelectObject((HDC)xLeft_8.m128i_i64[1], v42);
                    memset_0(v75, 0, 0x68uLL);
                    if ( GetObjectW(v42, 104, v75) == 104 && v76 == 32 && !v77 )
                    {
                      xLeft = 33488896;
                      v48 = GdiAlphaBlend(
                              *(HDC *)(a2 + 32),
                              nNumerator[0],
                              nDenominator,
                              v45,
                              xLeft_4 - nDenominator,
                              (HDC)xLeft_8.m128i_i64[1],
                              0,
                              0,
                              SDWORD1(pv[0]),
                              SDWORD2(pv[0]),
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v49 = xLeft_4 - nDenominator;
                      if ( v61 )
                      {
                        SetStretchBltMode(*(HDC *)(a2 + 32), 3);
                        v48 = StretchBlt(
                                *(HDC *)(a2 + 32),
                                nNumerator[0],
                                nDenominator,
                                v45,
                                v49,
                                (HDC)xLeft_8.m128i_i64[1],
                                0,
                                0,
                                SDWORD1(pv[0]),
                                SDWORD2(pv[0]),
                                0xCC0020u);
                      }
                      else
                      {
                        v48 = BitBlt(
                                *(HDC *)(a2 + 32),
                                nNumerator[0],
                                nDenominator,
                                v45,
                                xLeft_4 - nDenominator,
                                (HDC)xLeft_8.m128i_i64[1],
                                0,
                                0,
                                0xCC0020u);
                      }
                    }
                    if ( v48 )
                    {
                      ScaleFactorForWindow = 0;
                    }
                    else
                    {
                      ScaleFactorForWindow = ResultFromKnownLastError();
                    }
                    SelectObject(v73[0], h);
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((HDC *)&xLeft_8);
                  goto LABEL_87;
                }
              }
              else
              {
                *(__m128i *)v73 = _mm_load_si128((const __m128i *)&_xmm);
                if ( *(_DWORD *)(a3 + 60) == 1 )
                {
                  v34 = 100;
                  v35 = v66;
                }
                else
                {
                  v34 = 96;
                  v35 = *(_DWORD *)(a3 + 64);
                }
                *(_OWORD *)v73 = *(_OWORD *)Geometry::CRect::MulDiv(xLeft_8.m128i_i32, (int *)v73, v35, v34);
                v36 = *(_DWORD *)(a2 + 44);
                v37 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, hWnd, *(_DWORD *)(a3 + 64));
                v38 = v67 / 2 - v37 / 2;
                *(_QWORD *)pColor = (unsigned int)(v36 + v38 + HIDWORD(v73[1]));
                xLeft_4 = v36 + HIDWORD(v73[0]) + v38;
                if ( *(_DWORD *)(a3 + 60) )
                {
                  v40 = (int)v73[1];
                  xLeft = (int)v73[0];
                }
                else
                {
                  v39 = DPIToPPIHelpers::ScaleByType(0, 0x10u, hWnd, *(_DWORD *)(a3 + 64)) / 2;
                  xLeft = v39 + LODWORD(v73[0]);
                  v40 = v39 + LODWORD(v73[1]);
                }
                memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                psii.cbSize = 544;
                v41 = v40 - xLeft;
                if ( SHGetStockIconInfo(*(SHSTOCKICONID *)(a3 + 28), (v41 < 24) + 256, &psii) >= 0 )
                {
                  if ( DrawIconEx(*(HDC *)(a2 + 32), xLeft, xLeft_4, psii.hIcon, v41, pColor[0] - xLeft_4, 0, 0LL, 3u) )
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
                xLeft_8 = _mm_load_si128((const __m128i *)&_xmm);
                v50 = *(_DWORD *)(a2 + 48)
                    - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x1Cu, hWnd, *(_DWORD *)(a3 + 64));
                if ( *(_DWORD *)(a3 + 60) == 1 )
                {
                  v51 = 100;
                  v52 = v66;
                }
                else
                {
                  v51 = 96;
                  v52 = *(_DWORD *)(a3 + 64);
                }
                v53 = *(__m128i *)Geometry::CRect::MulDiv((int *)v73, xLeft_8.m128i_i32, v52, v51);
                v54 = *(_DWORD *)(a2 + 44);
                v55 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, hWnd, *(_DWORD *)(a3 + 64));
                v56 = v67 / 2 - v55 / 2;
                xLeft_8.m128i_i32[0] = v50 + v53.m128i_i32[0];
                xLeft_8.m128i_i32[1] = v54 + v56 + _mm_cvtsi128_si32(_mm_srli_si128(v53, 4));
                xLeft_8.m128i_i32[2] = v50 + _mm_srli_si128(v53, 8).m128i_u32[0];
                xLeft_8.m128i_i32[3] = v54 + _mm_cvtsi128_si32(_mm_srli_si128(v53, 12)) + v56;
                ScaleFactorForWindow = s_DrawGlyph(
                                         hWnd,
                                         *(_DWORD *)(a3 + 64),
                                         v8,
                                         *(HDC *)(a2 + 32),
                                         16,
                                         *(_DWORD *)(a3 + 24),
                                         v27,
                                         (tagRECT *)&xLeft_8,
                                         *(_DWORD *)(a3 + 60));
              }
              goto LABEL_98;
            }
          }
          else if ( *(_DWORD *)(a3 + 24) != 2048 )
          {
            goto LABEL_98;
          }
          v73[0] = *(HDC *)(a2 + 40);
          v73[1] = *(HDC *)(a2 + 48);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v21,
            v22);
          if ( *(_BYTE *)(a3 + 69) || (v57 = 7, (*(_BYTE *)(a3 + 56) & 4) != 0) )
          {
            v57 = 9;
          }
          v58 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v57, hWnd, *(_DWORD *)(a3 + 64));
          v59 = floorf((double)(v58 - 5) * 0.5);
          HIDWORD(v73[0]) += (int)v59;
          --HIDWORD(v73[1]);
          DrawThemeBackground(v8, *(HDC *)(a2 + 32), 15, v16, (LPCRECT)v73, 0LL);
          goto LABEL_98;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
