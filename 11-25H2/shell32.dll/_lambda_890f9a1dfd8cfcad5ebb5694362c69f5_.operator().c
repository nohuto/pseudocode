/*
 * XREFs of _lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()(__int64 a1)
{
  char v2; // di
  int v3; // edx

  v2 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::GetImpl'::`2'::impl,
    1u,
    0);
  v3 = CompareStringOrdinal(*(LPCWCH *)(**(_QWORD **)a1 + 8LL), -1, **(LPCWCH **)(a1 + 8), -1, 1);
  if ( **(_DWORD **)(a1 + 16) != **(_DWORD **)(a1 + 24) || v3 != 2 )
  {
    return 0;
  }
  return v2;
}
