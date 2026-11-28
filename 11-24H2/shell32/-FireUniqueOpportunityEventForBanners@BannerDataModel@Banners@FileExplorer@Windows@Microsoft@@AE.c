/*
 * XREFs of ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x18016A54C
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@Z @ 0x18016A3C8 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0QEAPEAVBannerData@2345@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18016A928 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannerOpportunity@@@details@wil@@QEAAX_NW.c)
 *     ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x180170C58 (-IsDefaultNavigationTarget@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::FireUniqueOpportunityEventForBanners(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
        struct ISyncRootManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  const unsigned __int16 *v6; // rsi
  struct ISyncRootManager *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  bool v12; // bp
  bool v13; // di
  int (__fastcall *v14)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, int *); // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // [rsp+30h] [rbp-58h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-48h] BYREF

  v6 = a3;
  v7 = a2;
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
    a2,
    a3);
  if ( a5 )
  {
    LOBYTE(v8) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      v8,
      0LL);
    LOBYTE(v9) = 2;
    LOBYTE(v10) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
      v10,
      v9);
  }
  else
  {
    v12 = IsDefaultNavigationTarget(a4);
    v20 = 0;
    v21 = 0LL;
    v13 = 0;
    if ( v6 )
    {
      v14 = *(int (__fastcall **)(struct ISyncRootManager *, const unsigned __int16 *, __int64 *, _QWORD, int *))(*(_QWORD *)v7 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      if ( v14(v7, v6, &v21, 0LL, &v20) >= 0 && (v20 & 2) != 0 )
      {
        pclsid = 0LL;
        if ( CLSIDFromString(L"{2e7c0a19-0438-41e9-81e3-3ad3d64f55ba}", &pclsid) >= 0 )
          v13 = (*(unsigned int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v21 + 328LL))(v21, &pclsid) == 2;
      }
    }
    if ( v12 || v13 )
    {
      LOBYTE(v11) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v11,
        0LL);
      LOBYTE(v15) = 2;
      LOBYTE(v16) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v16,
        v15);
      LOBYTE(v17) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v17,
        0LL);
      LOBYTE(v18) = 101;
      LOBYTE(v19) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannerOpportunity>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannerOpportunity>::GetImpl'::`2'::impl,
        v19,
        v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
}
