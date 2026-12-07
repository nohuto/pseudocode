/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Init_thread_footer
 *     _Init_thread_header
 *     memset_0
 *     SHExtTextOutW
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3, char a4)
{
  HDC v7; // r14
  HGDIOBJ v8; // r13
  __int64 v9; // r9
  unsigned int v10; // r8d
  int v11; // eax
  DWORD SysColor; // eax
  COLORREF v13; // ecx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  LSTATUS ValueW; // eax
  bool v20; // sf
  LONG cx; // ebx
  int v22; // edi
  LONG cy; // ecx
  int v24; // edi
  LSTATUS v25; // eax
  bool v26; // sf
  LONG v27; // edx
  LONG v28; // ecx
  HPAINTBUFFER v29; // r12
  HDC v30; // r15
  __int64 v31; // rdi
  __int64 v32; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD Layout; // eax
  int v36; // esi
  __int64 v37; // rbx
  LONG v38; // edi
  DWORD v39; // eax
  int v40; // esi
  __int64 v41; // rbx
  LONG v42; // edi
  DWORD v43; // eax
  int v44; // esi
  __int64 v45; // rbx
  LONG v46; // edi
  DWORD v47; // eax
  COLORREF v48; // esi
  LSTATUS v49; // eax
  bool v50; // sf
  __int64 v51; // r8
  __int64 v52; // r8
  __int64 v53; // r8
  int v54; // ebx
  LANGID UserDefaultUILanguage; // ax
  __int64 v56; // rcx
  WCHAR *v57; // rax
  __int64 v58; // rax
  __int64 v59; // rdx
  WCHAR *v60; // rcx
  __int64 v61; // rax
  char *v62; // r8
  WCHAR v63; // r9
  WCHAR *v64; // rax
  bool v65; // zf
  const WCHAR *NtSystemRoot; // rax
  __int64 v67; // r8
  const WCHAR *v68; // rax
  LONG v69; // ecx
  LONG v70; // edx
  LONG v71; // ebx
  int v72; // r10d
  LPDWORD pdwType; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypea; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypeb; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypec; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTyped; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypee; // [rsp+20h] [rbp-E0h]
  LPDWORD pdwTypef; // [rsp+20h] [rbp-E0h]
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  PVOID pvDataa; // [rsp+28h] [rbp-D8h]
  PVOID pvDatab; // [rsp+28h] [rbp-D8h]
  PVOID pvDatac; // [rsp+28h] [rbp-D8h]
  PVOID pvDatad; // [rsp+28h] [rbp-D8h]
  PVOID pvDatae; // [rsp+28h] [rbp-D8h]
  PVOID pvDataf; // [rsp+28h] [rbp-D8h]
  PVOID pvDatag; // [rsp+28h] [rbp-D8h]
  const enum wil_VariantReportingKind *pcbData; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDatac; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDatad; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDatae; // [rsp+30h] [rbp-D0h]
  LPDWORD pcbDataf; // [rsp+30h] [rbp-D0h]
  INT *lpDx; // [rsp+38h] [rbp-C8h]
  INT *lpDxa; // [rsp+38h] [rbp-C8h]
  INT *lpDxb; // [rsp+38h] [rbp-C8h]
  INT *lpDxc; // [rsp+38h] [rbp-C8h]
  INT *lpDxd; // [rsp+38h] [rbp-C8h]
  INT *lpDxe; // [rsp+38h] [rbp-C8h]
  __int64 v101; // [rsp+40h] [rbp-C0h]
  __int64 v102; // [rsp+40h] [rbp-C0h]
  __int64 v103; // [rsp+40h] [rbp-C0h]
  __int64 v104; // [rsp+40h] [rbp-C0h]
  __int64 v105; // [rsp+40h] [rbp-C0h]
  __int64 v106; // [rsp+48h] [rbp-B8h]
  __int64 v107; // [rsp+48h] [rbp-B8h]
  __int64 v108; // [rsp+48h] [rbp-B8h]
  __int64 v109; // [rsp+48h] [rbp-B8h]
  __int64 v110; // [rsp+48h] [rbp-B8h]
  bool v111; // [rsp+60h] [rbp-A0h]
  COLORREF v112; // [rsp+64h] [rbp-9Ch]
  LPCWSTR v113; // [rsp+68h] [rbp-98h] BYREF
  UINT v114[2]; // [rsp+70h] [rbp-90h]
  __int64 v115; // [rsp+78h] [rbp-88h]
  LPCWSTR lpString; // [rsp+80h] [rbp-80h] BYREF
  int c[2]; // [rsp+88h] [rbp-78h]
  __int64 v118; // [rsp+90h] [rbp-70h]
  int mode; // [rsp+98h] [rbp-68h]
  COLORREF color; // [rsp+9Ch] [rbp-64h]
  UINT align; // [rsp+A0h] [rbp-60h]
  HGDIOBJ h; // [rsp+A8h] [rbp-58h]
  const struct tagRECT *v123; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v124[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v125; // [rsp+D0h] [rbp-30h] BYREF
  HDC phdc; // [rsp+D8h] [rbp-28h] BYREF
  BP_PAINTPARAMS pPaintParams; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v128; // [rsp+F8h] [rbp-8h] BYREF
  RECT rect; // [rsp+100h] [rbp+0h] BYREF
  DWORD v130[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v131; // [rsp+118h] [rbp+18h] BYREF
  __int16 v132; // [rsp+11Ch] [rbp+1Ch]
  RECT v133; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v134; // [rsp+130h] [rbp+30h] BYREF
  int v135; // [rsp+134h] [rbp+34h] BYREF
  tagSIZE v136; // [rsp+138h] [rbp+38h] BYREF
  __int64 v137; // [rsp+140h] [rbp+40h] BYREF
  int v138; // [rsp+148h] [rbp+48h] BYREF
  tagSIZE v139; // [rsp+150h] [rbp+50h] BYREF
  tagSIZE v140; // [rsp+158h] [rbp+58h] BYREF
  tagSIZE v141; // [rsp+160h] [rbp+60h] BYREF
  tagSIZE v142; // [rsp+168h] [rbp+68h] BYREF
  tagSIZE psizl; // [rsp+170h] [rbp+70h] BYREF
  RECT prcTarget; // [rsp+178h] [rbp+78h] BYREF
  WCHAR String[192]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR v146[192]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v147[192]; // [rsp+490h] [rbp+390h] BYREF
  WCHAR v148[592]; // [rsp+610h] [rbp+510h] BYREF

  v123 = a2;
  v7 = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(v7, 1);
  v8 = 0LL;
  String[0] = 0;
  LODWORD(v9) = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  v10 = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  if ( (*(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor & 4) == 0 )
  {
    v9 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
            (wil::details *)Feature_UnsupportedHardwareNotification__descriptor,
            &v125);
    v10 = v9;
  }
  v131 = 0;
  v132 = 3;
  LODWORD(v137) = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (volatile signed __int32 *)&unk_1807663A8,
                       0x1F96A3Cu,
                       (v10 >> 10) & 1,
                       ((unsigned int)v9 >> 11) & 1,
                       2u,
                       (__int64)pvData,
                       1u,
                       3)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(pcbData) = 0;
    if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
    {
      wil::details::FeatureLoggingHook(
        (wil::details *)0x1F96A3C,
        (unsigned __int16 *)&v131,
        0LL,
        (const struct FEATURE_ERROR *)1,
        (int *)&v137,
        0LL,
        pcbData,
        1LL);
    }
    else
    {
      g_wil_details_pfnFeatureLoggingHook(33122876LL, &v131, 0LL, 1LL, &v137, 0LL, (_DWORD)pcbData, 1LL);
    }
  }
  if ( CDesktopWatermark::s_IsMachineUnsupported() )
  {
    LoadStringW(g_hinst, 0x8163u, String, 192);
  }
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
  {
    if ( String[0] )
    {
      memset(v124, 0, sizeof(v124));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        (__int64)v124,
        g_hinst,
        0x8140u);
      v56 = 192LL;
      v57 = String;
      do
      {
        if ( !*v57 )
        {
          break;
        }
        ++v57;
        --v56;
      }
      while ( v56 );
      v58 = 192 - v56;
      if ( v56 )
      {
        v59 = v56;
        v60 = &String[v58];
        if ( v58 != 192 )
        {
          v61 = 2147483646LL;
          v62 = (char *)((char *)L". " - (char *)v60);
          do
          {
            if ( !v61 )
            {
              break;
            }
            v63 = *(_WORD *)&v62[(_QWORD)v60];
            if ( !v63 )
            {
              break;
            }
            *v60++ = v63;
            --v61;
            --v59;
          }
          while ( v59 );
        }
        v64 = v60 - 1;
        if ( v59 )
        {
          v64 = v60;
        }
        *v64 = 0;
      }
      StringCchCatW(String, 192LL, (char *)v124[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v124);
    }
    else
    {
      LoadStringW(g_hinst, 0x8140u, String, 192);
    }
  }
  if ( !String[0] && CDesktopWatermark::s_IsDUTModeEnabled() )
  {
    LoadStringW(g_hinst, 0x8146u, String, 192);
  }
  memset_0(v146, 0, sizeof(v146));
  memset_0(v148, 0, sizeof(v148));
  if ( CDesktopWatermark::s_showProductAndBuildStrings )
  {
    v134 = 0;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v134, L"Kernel-BrandingInfo") < 0 )
    {
      v134 = 0;
    }
    if ( !IsProductionConfiguration() || (v65 = CDesktopWatermark::s_IsCanPaintDesktopSet() == 0, v11 = 8, !v65) )
    {
      v11 = 4;
    }
    LODWORD(pvDataa) = v11;
    LODWORD(pdwType) = 192;
    if ( !(unsigned int)BrandingLoadStringForEdition(
                          (__int64)L"Basebrd",
                          12LL,
                          v134,
                          (__int64)v146,
                          (__int64)pdwType,
                          (__int64)pvDataa) )
    {
      v146[0] = 0;
    }
    CDesktopWatermark::s_GetProductBuildString(v148);
  }
  CDesktopWatermark::s_GetEvaluationString(v147);
  v141 = 0LL;
  SysColor = GetSysColor(1);
  v13 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
  {
    v13 = 0;
  }
  v112 = v13;
  color = SetTextColor(v7, v13);
  h = 0LL;
  if ( a3 )
  {
    h = SelectObject(v7, a3);
  }
  v14 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v54 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
    {
      v54 = IsBiDiLocale(UserDefaultUILanguage);
    }
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v54 != 0);
    v14 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  v111 = v14 == 1;
  psizl = 0LL;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( String[v15] );
  GetTextExtentPoint32W(v7, String, v15, &psizl);
  v139 = 0LL;
  v16 = -1LL;
  do
  {
    ++v16;
  }
  while ( v146[v16] );
  GetTextExtentPoint32W(v7, v146, v16, &v139);
  v136 = 0LL;
  v17 = -1LL;
  do
  {
    ++v17;
  }
  while ( v148[v17] );
  GetTextExtentPoint32W(v7, v148, v17, &v136);
  v140 = 0LL;
  v18 = -1LL;
  do
  {
    ++v18;
  }
  while ( v147[v18] );
  GetTextExtentPoint32W(v7, v147, v18, &v140);
  v128 = 0;
  v130[0] = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v128,
             v130);
  v20 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v20 = 1;
  }
  if ( !v20 && v128 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v67 = -1LL;
    do
    {
      ++v67;
    }
    while ( NtSystemRoot[v67] );
    GetTextExtentPoint32W(v7, NtSystemRoot, v67, &v141);
  }
  cx = v139.cx;
  if ( psizl.cx >= v139.cx )
  {
    cx = psizl.cx;
  }
  if ( cx < v136.cx )
  {
    cx = v136.cx;
  }
  if ( cx < v140.cx )
  {
    cx = v140.cx;
  }
  v22 = v140.cy + psizl.cy;
  v128 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v128, L"shell32-license-ShowProductNameOnDesktop") >= 0
    && !v128
    || v22
    || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v136.cy;
  }
  else
  {
    v136.cx = 0;
    cy = 0;
    v136.cy = 0;
    v148[0] = 0;
  }
  v24 = v139.cy + cy + v22;
  v128 = 0;
  v130[0] = 4;
  v25 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v128,
          v130);
  v26 = v25 < 0;
  if ( v25 > 0 )
  {
    v26 = 1;
  }
  if ( !v26 && v128 )
  {
    if ( cx < v141.cx )
    {
      cx = v141.cx;
    }
    v24 += v141.cy;
  }
  v27 = a2->right - 5;
  prcTarget.left = v27 - cx;
  v28 = a2->bottom - 5;
  prcTarget.top = v28 - v24;
  prcTarget.right = v27;
  prcTarget.bottom = v28;
  v29 = 0LL;
  if ( a4
    && (v135 = 33488896,
        pPaintParams.cbSize = 24,
        *(_OWORD *)&pPaintParams.dwFlags = 0LL,
        pPaintParams.dwFlags = 1,
        pPaintParams.pBlendFunction = (const BLENDFUNCTION *)&v135,
        phdc = 0LL,
        (v29 = BeginBufferedPaint(v7, &prcTarget, BPBF_TOPDOWNDIB, &pPaintParams, &phdc)) != 0LL) )
  {
    if ( a3 )
    {
      v8 = SelectObject(phdc, a3);
    }
    v30 = v7;
    v7 = phdc;
  }
  else
  {
    v30 = 0LL;
  }
  rect.left = prcTarget.left;
  rect.top = prcTarget.top;
  rect.right = cx + prcTarget.left;
  rect.bottom = psizl.cy + prcTarget.top;
  SetTextAlign(v7, 0xAu);
  v31 = -1LL;
  v32 = -1LL;
  do
  {
    ++v32;
  }
  while ( String[v32] );
  if ( v29 )
  {
    LODWORD(v106) = 1;
    LODWORD(v101) = 0;
    LODWORD(lpDx) = 0;
    LODWORD(pcbDataa) = 0;
    v48 = v112;
    LODWORD(pvDatab) = v112;
    LODWORD(pdwTypea) = 10;
    DrawTextWithGlow(
      (__int64)v7,
      (__int64)String,
      (unsigned int)v32,
      (__int64)&rect,
      (__int64)pdwTypea,
      (__int64)pvDatab,
      (__int64)pcbDataa,
      (__int64)lpDx,
      v101,
      v106,
      0LL,
      0LL);
    rect.top = rect.bottom;
    rect.bottom += v139.cy;
    v51 = -1LL;
    do
    {
      ++v51;
    }
    while ( v146[v51] );
    LODWORD(v107) = 1;
    LODWORD(v102) = 0;
    LODWORD(lpDxb) = 0;
    LODWORD(pcbDatac) = 0;
    LODWORD(pvDatad) = v112;
    LODWORD(pdwTypec) = 10;
    DrawTextWithGlow(
      (__int64)v7,
      (__int64)v146,
      v51,
      (__int64)&rect,
      (__int64)pdwTypec,
      (__int64)pvDatad,
      (__int64)pcbDatac,
      (__int64)lpDxb,
      v102,
      v107,
      0LL,
      0LL);
    rect.top = rect.bottom;
    rect.bottom += v140.cy;
    v52 = -1LL;
    do
    {
      ++v52;
    }
    while ( v147[v52] );
    LODWORD(v108) = 1;
    LODWORD(v103) = 0;
    LODWORD(lpDxc) = 0;
    LODWORD(pcbDatad) = 0;
    LODWORD(pvDatae) = v112;
    LODWORD(pdwTyped) = 10;
    DrawTextWithGlow(
      (__int64)v7,
      (__int64)v147,
      v52,
      (__int64)&rect,
      (__int64)pdwTyped,
      (__int64)pvDatae,
      (__int64)pcbDatad,
      (__int64)lpDxc,
      v103,
      v108,
      0LL,
      0LL);
    rect.top = rect.bottom;
    rect.bottom += v136.cy;
    v53 = -1LL;
    do
    {
      ++v53;
    }
    while ( v148[v53] );
    LODWORD(v109) = 1;
    LODWORD(v104) = 0;
    LODWORD(lpDxd) = 0;
    LODWORD(pcbDatae) = 0;
    LODWORD(pvDataf) = v112;
    LODWORD(pdwTypee) = 10;
    DrawTextWithGlow(
      (__int64)v7,
      (__int64)v148,
      v53,
      (__int64)&rect,
      (__int64)pdwTypee,
      (__int64)pvDataf,
      (__int64)pcbDatae,
      (__int64)lpDxd,
      v104,
      v109,
      0LL,
      0LL);
  }
  else
  {
    bottom = rect.bottom;
    right = rect.right;
    if ( (_DWORD)v32 )
    {
      Layout = GetLayout(v7);
      if ( Layout != -1 && (Layout & 1) != 0 )
      {
        --right;
      }
    }
    ExtTextOutW(v7, right, bottom, 0, &rect, String, v32, 0LL);
    rect.top = rect.bottom;
    v36 = rect.bottom + v139.cy;
    rect.bottom += v139.cy;
    v37 = -1LL;
    do
    {
      ++v37;
    }
    while ( v146[v37] );
    v38 = rect.right;
    if ( (_DWORD)v37 )
    {
      v39 = GetLayout(v7);
      if ( v39 != -1 && (v39 & 1) != 0 )
      {
        --v38;
      }
    }
    ExtTextOutW(v7, v38, v36, 0, &rect, v146, v37, 0LL);
    rect.top = rect.bottom;
    v40 = rect.bottom + v140.cy;
    rect.bottom += v140.cy;
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( v147[v41] );
    v42 = rect.right;
    if ( (_DWORD)v41 )
    {
      v43 = GetLayout(v7);
      if ( v43 != -1 && (v43 & 1) != 0 )
      {
        --v42;
      }
    }
    ExtTextOutW(v7, v42, v40, 0, &rect, v147, v41, 0LL);
    rect.top = rect.bottom;
    v44 = rect.bottom + v136.cy;
    rect.bottom += v136.cy;
    v45 = -1LL;
    do
    {
      ++v45;
    }
    while ( v148[v45] );
    v46 = rect.right;
    if ( (_DWORD)v45 )
    {
      v47 = GetLayout(v7);
      if ( v47 != -1 && (v47 & 1) != 0 )
      {
        --v46;
      }
    }
    ExtTextOutW(v7, v46, v44, 0, &rect, v148, v45, 0LL);
    v31 = -1LL;
    v48 = v112;
  }
  rect.top = rect.bottom;
  v128 = 0;
  v130[0] = 4;
  v49 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v128,
          v130);
  v50 = v49 < 0;
  if ( v49 > 0 )
  {
    v50 = 1;
  }
  if ( v50 )
  {
    v128 = 0;
  }
  else if ( v128 )
  {
    rect.top = rect.bottom;
    rect.bottom += v141.cy;
    v68 = RtlGetNtSystemRoot();
    do
    {
      ++v31;
    }
    while ( v68[v31] );
    if ( v29 )
    {
      LODWORD(v106) = 1;
      LODWORD(v101) = 0;
      LODWORD(lpDxa) = 0;
      LODWORD(pcbDatab) = 0;
      LODWORD(pvDatac) = v48;
      LODWORD(pdwTypeb) = 10;
      DrawTextWithGlow(
        (__int64)v7,
        (__int64)v68,
        (unsigned int)v31,
        (__int64)&rect,
        (__int64)pdwTypeb,
        (__int64)pvDatac,
        (__int64)pcbDatab,
        (__int64)lpDxa,
        v101,
        v106,
        0LL,
        0LL);
    }
    else
    {
      SHExtTextOutW(v7, rect.right, rect.bottom, 0, &rect, v68, v31);
    }
  }
  if ( dword_180766398 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180766398);
    if ( dword_180766398 == -1 )
    {
      v138 = 1;
      WldpIsProductionConfiguration((__int64)&v138);
      byte_18076639C = v138 != 0;
      Init_thread_footer(&dword_180766398);
    }
  }
  if ( !byte_18076639C )
  {
    lpString = 0LL;
    *(_QWORD *)c = 0LL;
    v118 = 0LL;
    v113 = 0LL;
    *(_QWORD *)v114 = 0LL;
    v115 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)&lpString,
                g_hinst,
                0x815Eu) >= 0
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)&v113,
                g_hinst,
                0x815Fu) >= 0 )
    {
      *(_QWORD *)v130 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      GetTextExtentPoint32W(v7, lpString, c[0], (LPSIZE)v130);
      v142 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v113);
      GetTextExtentPoint32W(v7, v113, v114[0], &v142);
      v69 = v142.cx;
      if ( (int)v130[0] > v142.cx )
      {
        v69 = v130[0];
      }
      v70 = v123->top + 5;
      v133.top = v70;
      if ( v111 )
      {
        v71 = v123->left + 5;
        v133.left = v71;
        v133.right = v69 + v71;
      }
      else
      {
        v133.left = v123->right - v69 - 5;
        v71 = v133.left + v69;
        v133.right = v133.left + v69;
      }
      v133.bottom = v70 + v130[1];
      SetTextAlign(v7, (2 * !v111) | 8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      if ( v29 )
      {
        LODWORD(v106) = 1;
        LODWORD(v101) = 0;
        LODWORD(lpDxa) = 0;
        LODWORD(pcbDatab) = 0;
        LODWORD(pvDatac) = v48;
        LODWORD(pdwTypeb) = (2 * !v111) | 8;
        DrawTextWithGlow(
          (__int64)v7,
          (__int64)lpString,
          (unsigned int)c[0],
          (__int64)&rect,
          (__int64)pdwTypeb,
          (__int64)pvDatac,
          (__int64)pcbDatab,
          (__int64)lpDxa,
          v101,
          v106,
          0LL,
          0LL);
        v133.top = v133.bottom;
        v133.bottom += v142.cy;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v113);
        LODWORD(v110) = 1;
        LODWORD(v105) = 0;
        LODWORD(lpDxe) = 0;
        LODWORD(pcbDataf) = 0;
        LODWORD(pvDatag) = v48;
        LODWORD(pdwTypef) = (2 * !v111) | 8;
        DrawTextWithGlow(
          (__int64)v7,
          (__int64)v113,
          v114[0],
          (__int64)&rect,
          (__int64)pdwTypef,
          (__int64)pvDatag,
          (__int64)pcbDataf,
          (__int64)lpDxe,
          v105,
          v110,
          0LL,
          0LL);
      }
      else
      {
        SHExtTextOutW(v7, v71, v133.bottom, 0, &v133, lpString, c[0]);
        v133.top = v133.bottom;
        v133.bottom += v142.cy;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v113);
        SHExtTextOutW(v7, v71, v72, 0, &v133, v113, v114[0]);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v113);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString);
  }
  if ( v29 )
  {
    if ( v8 )
    {
      SelectObject(v7, v8);
    }
    EndBufferedPaint(v29, 1);
    v7 = v30;
  }
  if ( h )
  {
    SelectObject(v7, h);
  }
  SetBkMode(v7, mode);
  SetTextColor(v7, color);
  SetTextAlign(v7, align);
}
