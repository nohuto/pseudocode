/*
 * XREFs of ?EnableDarkModeForButton@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXPEAUHWND__@@@Z @ 0x1805B61B4
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805AD770 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x1805AEA20 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800994D0 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009A3E8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x18009B718 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnableDarkModeForButton(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        HWND a2)
{
  __int64 v2; // rdx
  struct wil::details::IFunctorHost *v3; // r8
  _QWORD v4[2]; // [rsp+20h] [rbp-19h] BYREF
  DiagnosticsInfo v5; // [rsp+30h] [rbp-9h] BYREF
  const char *v6; // [rsp+38h] [rbp-1h]
  const char *v7; // [rsp+40h] [rbp+7h]
  __int16 v8; // [rsp+48h] [rbp+Fh]
  _QWORD v9[2]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v10[8]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+74h] [rbp+3Bh]
  DiagnosticsInfo retaddr; // [rsp+98h] [rbp+5Fh]
  HWND v14; // [rsp+A8h] [rbp+6Fh] BYREF

  v14 = a2;
  v4[0] = this;
  v4[1] = &v14;
  v5 = retaddr;
  v6 = "shell\\shell32\\banners\\bannerbase.cpp";
  v7 = "BannerButtonInit";
  v8 = 118;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x74u);
  v9[0] = &off_180650F68;
  v9[1] = v4;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, v2, &v5);
  wil::details::RunFunctor((wil::details *)v9, (struct wil::details::IFunctor *)v10, v3);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
}
