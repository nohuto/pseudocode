/*
 * XREFs of ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180040670
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800FED64 (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18003F52C (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800403E8 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180041698 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180041874 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x180041914 (-s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180041B4C (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800DA490 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1801002C0 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180111280 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHExtTextOutW @ 0x18011D020 (SHExtTextOutW.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180197028 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801E0BB0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotif.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802033C0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ @ 0x180231488 (-s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDesktopWatermark::s_DesktopBuildPaint(HDC hdc, const struct tagRECT *a2, HFONT a3, char a4)
{
  HDC v7; // r14
  HGDIOBJ v8; // r13
  __int64 v9; // r9
  unsigned int v10; // r8d
  unsigned int v11; // edx
  int v12; // eax
  unsigned int v13; // edx
  DWORD SysColor; // eax
  COLORREF v15; // ecx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  LSTATUS ValueW; // eax
  bool v22; // sf
  LONG cx; // ebx
  int v24; // edi
  LONG cy; // ecx
  int v26; // edi
  LSTATUS v27; // eax
  bool v28; // sf
  LONG v29; // edx
  LONG v30; // ecx
  HPAINTBUFFER v31; // r12
  HDC v32; // r15
  __int64 v33; // rdi
  __int64 v34; // rbx
  LONG bottom; // esi
  LONG right; // edi
  DWORD Layout; // eax
  int v38; // esi
  __int64 v39; // rbx
  LONG v40; // edi
  DWORD v41; // eax
  int v42; // esi
  __int64 v43; // rbx
  LONG v44; // edi
  DWORD v45; // eax
  int v46; // esi
  __int64 v47; // rbx
  LONG v48; // edi
  DWORD v49; // eax
  unsigned int v50; // esi
  LSTATUS v51; // eax
  bool v52; // sf
  __int64 v53; // r8
  __int64 v54; // r8
  __int64 v55; // r8
  int v56; // ebx
  LANGID UserDefaultUILanguage; // ax
  __int64 v58; // rcx
  WCHAR *v59; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  WCHAR *v62; // rcx
  __int64 v63; // rax
  char *v64; // r8
  WCHAR v65; // r9
  WCHAR *v66; // rax
  bool v67; // zf
  const WCHAR *NtSystemRoot; // rax
  __int64 v69; // r8
  const unsigned __int16 *v70; // rax
  LONG v71; // ecx
  LONG v72; // edx
  LONG v73; // ebx
  int v74; // r10d
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  const enum wil_VariantReportingKind *pcbData; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v77; // [rsp+40h] [rbp-C0h]
  bool v78; // [rsp+60h] [rbp-A0h]
  unsigned int v79; // [rsp+64h] [rbp-9Ch]
  LPCWSTR v80; // [rsp+68h] [rbp-98h] BYREF
  UINT v81[2]; // [rsp+70h] [rbp-90h]
  __int64 v82; // [rsp+78h] [rbp-88h]
  LPCWSTR lpString; // [rsp+80h] [rbp-80h] BYREF
  int c[2]; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+90h] [rbp-70h]
  int mode; // [rsp+98h] [rbp-68h]
  COLORREF color; // [rsp+9Ch] [rbp-64h]
  UINT align; // [rsp+A0h] [rbp-60h]
  HGDIOBJ h; // [rsp+A8h] [rbp-58h]
  const struct tagRECT *v90; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v91[3]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v92[8]; // [rsp+D0h] [rbp-30h] BYREF
  HDC phdc; // [rsp+D8h] [rbp-28h] BYREF
  BP_PAINTPARAMS pPaintParams; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v95; // [rsp+F8h] [rbp-8h] BYREF
  RECT rect; // [rsp+100h] [rbp+0h] BYREF
  DWORD v97[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v98; // [rsp+118h] [rbp+18h] BYREF
  __int16 v99; // [rsp+11Ch] [rbp+1Ch]
  RECT v100; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v101; // [rsp+130h] [rbp+30h] BYREF
  int v102; // [rsp+134h] [rbp+34h] BYREF
  tagSIZE v103; // [rsp+138h] [rbp+38h] BYREF
  __int64 v104; // [rsp+140h] [rbp+40h] BYREF
  int v105; // [rsp+148h] [rbp+48h] BYREF
  tagSIZE v106; // [rsp+150h] [rbp+50h] BYREF
  tagSIZE v107; // [rsp+158h] [rbp+58h] BYREF
  tagSIZE v108; // [rsp+160h] [rbp+60h] BYREF
  tagSIZE v109; // [rsp+168h] [rbp+68h] BYREF
  tagSIZE psizl; // [rsp+170h] [rbp+70h] BYREF
  RECT prcTarget; // [rsp+178h] [rbp+78h] BYREF
  WCHAR String[192]; // [rsp+190h] [rbp+90h] BYREF
  WCHAR v113[192]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v114[192]; // [rsp+490h] [rbp+390h] BYREF
  WCHAR v115[592]; // [rsp+610h] [rbp+510h] BYREF

  v90 = a2;
  v7 = hdc;
  align = GetTextAlign(hdc);
  mode = SetBkMode(v7, 1);
  v8 = 0LL;
  String[0] = 0;
  LODWORD(v9) = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  v10 = *(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor;
  if ( (*(_DWORD *)Feature_UnsupportedHardwareNotification__descriptor & 4) == 0 )
  {
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
                      Feature_UnsupportedHardwareNotification__descriptor,
                      v92);
    v10 = v9;
  }
  v98 = 0;
  v99 = 3;
  LODWORD(v104) = 3;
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
      wil::details::FeatureLoggingHook(
        (wil::details *)0x1F96A3C,
        (unsigned int)&v98,
        0LL,
        (const struct FEATURE_ERROR *)1,
        (__int64)&v104,
        0LL,
        pcbData,
        1u,
        v77);
    else
      g_wil_details_pfnFeatureLoggingHook(33122876LL, &v98, 0LL, 1LL, &v104, 0LL, pcbData, 1LL);
  }
  if ( CDesktopWatermark::s_IsMachineUnsupported() )
    LoadStringW(g_hinst, 0x8163u, String, 192);
  if ( CDesktopWatermark::s_IsTestSigningEnabled() )
  {
    if ( String[0] )
    {
      memset(v91, 0, sizeof(v91));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        v91,
        g_hinst,
        33088LL);
      v58 = 192LL;
      v59 = String;
      do
      {
        if ( !*v59 )
          break;
        ++v59;
        --v58;
      }
      while ( v58 );
      v60 = 192 - v58;
      if ( v58 )
      {
        v61 = v58;
        v62 = &String[v60];
        if ( v60 != 192 )
        {
          v63 = 2147483646LL;
          v64 = (char *)((char *)L". " - (char *)v62);
          do
          {
            if ( !v63 )
              break;
            v65 = *(_WORD *)&v64[(_QWORD)v62];
            if ( !v65 )
              break;
            *v62++ = v65;
            --v63;
            --v61;
          }
          while ( v61 );
        }
        v66 = v62 - 1;
        if ( v61 )
          v66 = v62;
        *v66 = 0;
      }
      StringCchCatW(String, 192LL, (char *)v91[0]);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v91);
    }
    else
    {
      LoadStringW(g_hinst, 0x8140u, String, 192);
    }
  }
  if ( !String[0] && CDesktopWatermark::s_IsDUTModeEnabled() )
    LoadStringW(g_hinst, 0x8146u, String, 192);
  memset_0(v113, 0, sizeof(v113));
  memset_0(v115, 0, sizeof(v115));
  if ( CDesktopWatermark::s_showProductAndBuildStrings )
  {
    v101 = 0;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v101, L"Kernel-BrandingInfo") < 0 )
      v101 = 0;
    if ( !IsProductionConfiguration() || (v67 = !CDesktopWatermark::s_IsCanPaintDesktopSet(), v12 = 8, !v67) )
      v12 = 4;
    if ( !(unsigned int)BrandingLoadStringForEdition(L"Basebrd", 12LL, v101, v113, 192, v12) )
      v113[0] = 0;
    CDesktopWatermark::s_GetProductBuildString(v115, v13);
  }
  CDesktopWatermark::s_GetEvaluationString(v114, v11);
  v108 = 0LL;
  SysColor = GetSysColor(1);
  v15 = 0xFFFFFF;
  if ( SysColor == 0xFFFFFF )
    v15 = 0;
  v79 = v15;
  color = SetTextColor(v7, v15);
  h = 0LL;
  if ( a3 )
    h = SelectObject(v7, a3);
  v16 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
  {
    v56 = 0;
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
    if ( UserDefaultUILanguage )
      v56 = IsBiDiLocale(UserDefaultUILanguage);
    _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v56 != 0);
    v16 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
  }
  v78 = v16 == 1;
  psizl = 0LL;
  v17 = -1LL;
  do
    ++v17;
  while ( String[v17] );
  GetTextExtentPoint32W(v7, String, v17, &psizl);
  v106 = 0LL;
  v18 = -1LL;
  do
    ++v18;
  while ( v113[v18] );
  GetTextExtentPoint32W(v7, v113, v18, &v106);
  v103 = 0LL;
  v19 = -1LL;
  do
    ++v19;
  while ( v115[v19] );
  GetTextExtentPoint32W(v7, v115, v19, &v103);
  v107 = 0LL;
  v20 = -1LL;
  do
    ++v20;
  while ( v114[v20] );
  GetTextExtentPoint32W(v7, v114, v20, &v107);
  v95 = 0;
  v97[0] = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v95,
             v97);
  v22 = ValueW < 0;
  if ( ValueW > 0 )
    v22 = 1;
  if ( !v22 && v95 )
  {
    NtSystemRoot = RtlGetNtSystemRoot();
    v69 = -1LL;
    do
      ++v69;
    while ( NtSystemRoot[v69] );
    GetTextExtentPoint32W(v7, NtSystemRoot, v69, &v108);
  }
  cx = v106.cx;
  if ( psizl.cx >= v106.cx )
    cx = psizl.cx;
  if ( cx < v103.cx )
    cx = v103.cx;
  if ( cx < v107.cx )
    cx = v107.cx;
  v24 = v107.cy + psizl.cy;
  v95 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v95, L"shell32-license-ShowProductNameOnDesktop") >= 0
    && !v95
    || v24
    || CDesktopWatermark::s_fBuildStringRequired )
  {
    cy = v103.cy;
  }
  else
  {
    v103.cx = 0;
    cy = 0;
    v103.cy = 0;
    v115[0] = 0;
  }
  v26 = v106.cy + cy + v24;
  v95 = 0;
  v97[0] = 4;
  v27 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v95,
          v97);
  v28 = v27 < 0;
  if ( v27 > 0 )
    v28 = 1;
  if ( !v28 && v95 )
  {
    if ( cx < v108.cx )
      cx = v108.cx;
    v26 += v108.cy;
  }
  v29 = a2->right - 5;
  prcTarget.left = v29 - cx;
  v30 = a2->bottom - 5;
  prcTarget.top = v30 - v26;
  prcTarget.right = v29;
  prcTarget.bottom = v30;
  v31 = 0LL;
  if ( a4
    && (v102 = 33488896,
        pPaintParams.cbSize = 24,
        *(_OWORD *)&pPaintParams.dwFlags = 0LL,
        pPaintParams.dwFlags = 1,
        pPaintParams.pBlendFunction = (const BLENDFUNCTION *)&v102,
        phdc = 0LL,
        (v31 = BeginBufferedPaint(v7, &prcTarget, BPBF_TOPDOWNDIB, &pPaintParams, &phdc)) != 0LL) )
  {
    if ( a3 )
      v8 = SelectObject(phdc, a3);
    v32 = v7;
    v7 = phdc;
  }
  else
  {
    v32 = 0LL;
  }
  rect.left = prcTarget.left;
  rect.top = prcTarget.top;
  rect.right = cx + prcTarget.left;
  rect.bottom = psizl.cy + prcTarget.top;
  SetTextAlign(v7, 0xAu);
  v33 = -1LL;
  v34 = -1LL;
  do
    ++v34;
  while ( String[v34] );
  if ( v31 )
  {
    v50 = v79;
    DrawTextWithGlow(v7, String, v34, &rect, 0xAu, v79, 0, 0, 0, 1, 0LL, 0LL);
    rect.top = rect.bottom;
    rect.bottom += v106.cy;
    v53 = -1LL;
    do
      ++v53;
    while ( v113[v53] );
    DrawTextWithGlow(v7, v113, v53, &rect, 0xAu, v79, 0, 0, 0, 1, 0LL, 0LL);
    rect.top = rect.bottom;
    rect.bottom += v107.cy;
    v54 = -1LL;
    do
      ++v54;
    while ( v114[v54] );
    DrawTextWithGlow(v7, v114, v54, &rect, 0xAu, v79, 0, 0, 0, 1, 0LL, 0LL);
    rect.top = rect.bottom;
    rect.bottom += v103.cy;
    v55 = -1LL;
    do
      ++v55;
    while ( v115[v55] );
    DrawTextWithGlow(v7, v115, v55, &rect, 0xAu, v79, 0, 0, 0, 1, 0LL, 0LL);
  }
  else
  {
    bottom = rect.bottom;
    right = rect.right;
    if ( (_DWORD)v34 )
    {
      Layout = GetLayout(v7);
      if ( Layout != -1 && (Layout & 1) != 0 )
        --right;
    }
    ExtTextOutW(v7, right, bottom, 0, &rect, String, v34, 0LL);
    rect.top = rect.bottom;
    v38 = rect.bottom + v106.cy;
    rect.bottom += v106.cy;
    v39 = -1LL;
    do
      ++v39;
    while ( v113[v39] );
    v40 = rect.right;
    if ( (_DWORD)v39 )
    {
      v41 = GetLayout(v7);
      if ( v41 != -1 && (v41 & 1) != 0 )
        --v40;
    }
    ExtTextOutW(v7, v40, v38, 0, &rect, v113, v39, 0LL);
    rect.top = rect.bottom;
    v42 = rect.bottom + v107.cy;
    rect.bottom += v107.cy;
    v43 = -1LL;
    do
      ++v43;
    while ( v114[v43] );
    v44 = rect.right;
    if ( (_DWORD)v43 )
    {
      v45 = GetLayout(v7);
      if ( v45 != -1 && (v45 & 1) != 0 )
        --v44;
    }
    ExtTextOutW(v7, v44, v42, 0, &rect, v114, v43, 0LL);
    rect.top = rect.bottom;
    v46 = rect.bottom + v103.cy;
    rect.bottom += v103.cy;
    v47 = -1LL;
    do
      ++v47;
    while ( v115[v47] );
    v48 = rect.right;
    if ( (_DWORD)v47 )
    {
      v49 = GetLayout(v7);
      if ( v49 != -1 && (v49 & 1) != 0 )
        --v48;
    }
    ExtTextOutW(v7, v48, v46, 0, &rect, v115, v47, 0LL);
    v33 = -1LL;
    v50 = v79;
  }
  rect.top = rect.bottom;
  v95 = 0;
  v97[0] = 4;
  v51 = RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
          L"DisplayVersion",
          0x10u,
          0LL,
          &v95,
          v97);
  v52 = v51 < 0;
  if ( v51 > 0 )
    v52 = 1;
  if ( v52 )
  {
    v95 = 0;
  }
  else if ( v95 )
  {
    rect.top = rect.bottom;
    rect.bottom += v108.cy;
    v70 = RtlGetNtSystemRoot();
    do
      ++v33;
    while ( v70[v33] );
    if ( v31 )
      DrawTextWithGlow(v7, v70, v33, &rect, 0xAu, v50, 0, 0, 0, 1, 0LL, 0LL);
    else
      SHExtTextOutW(v7, rect.right, rect.bottom, 0, &rect, v70, v33);
  }
  if ( dword_180766398 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180766398);
    if ( dword_180766398 == -1 )
    {
      v105 = 1;
      WldpIsProductionConfiguration(&v105);
      byte_18076639C = v105 != 0;
      Init_thread_footer(&dword_180766398);
    }
  }
  if ( !byte_18076639C )
  {
    lpString = 0LL;
    *(_QWORD *)c = 0LL;
    v85 = 0LL;
    v80 = 0LL;
    *(_QWORD *)v81 = 0LL;
    v82 = 0LL;
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &lpString,
                g_hinst,
                33118LL) >= 0
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                &v80,
                g_hinst,
                33119LL) >= 0 )
    {
      *(_QWORD *)v97 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      GetTextExtentPoint32W(v7, lpString, c[0], (LPSIZE)v97);
      v109 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v80);
      GetTextExtentPoint32W(v7, v80, v81[0], &v109);
      v71 = v109.cx;
      if ( (int)v97[0] > v109.cx )
        v71 = v97[0];
      v72 = v90->top + 5;
      v100.top = v72;
      if ( v78 )
      {
        v73 = v90->left + 5;
        v100.left = v73;
        v100.right = v71 + v73;
      }
      else
      {
        v100.left = v90->right - v71 - 5;
        v73 = v100.left + v71;
        v100.right = v100.left + v71;
      }
      v100.bottom = v72 + v97[1];
      SetTextAlign(v7, (2 * !v78) | 8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString);
      if ( v31 )
      {
        DrawTextWithGlow(v7, lpString, c[0], &rect, (2 * !v78) | 8, v50, 0, 0, 0, 1, 0LL, 0LL);
        v100.top = v100.bottom;
        v100.bottom += v109.cy;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v80);
        DrawTextWithGlow(v7, v80, v81[0], &rect, (2 * !v78) | 8, v50, 0, 0, 0, 1, 0LL, 0LL);
      }
      else
      {
        SHExtTextOutW(v7, v73, v100.bottom, 0, &v100, lpString, c[0]);
        v100.top = v100.bottom;
        v100.bottom += v109.cy;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v80);
        SHExtTextOutW(v7, v73, v74, 0, &v100, v80, v81[0]);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v80);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpString);
  }
  if ( v31 )
  {
    if ( v8 )
      SelectObject(v7, v8);
    EndBufferedPaint(v31, 1);
    v7 = v32;
  }
  if ( h )
    SelectObject(v7, h);
  SetBkMode(v7, mode);
  SetTextColor(v7, color);
  SetTextAlign(v7, align);
}
