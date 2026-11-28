/*
 * XREFs of ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x180212744
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1805B15FC (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x1805B4A90 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1805B4B70 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1805B52B8 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801BDD04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wi.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(__int64 a1, int a2, const WCHAR *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax

  v3 = *(_QWORD *)(a1 + 24);
  v6 = 0LL;
  v7 = v3 + 72LL * *(_QWORD *)(a1 + 32);
  while ( v3 != v7 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
      1u,
      0);
    v8 = CompareStringOrdinal(*(LPCWCH *)(v3 + 8), -1, a3, -1, 1);
    if ( *(_DWORD *)v3 == a2 && v8 == 2 )
      return v3;
    v3 += 72LL;
  }
  return v6;
}
