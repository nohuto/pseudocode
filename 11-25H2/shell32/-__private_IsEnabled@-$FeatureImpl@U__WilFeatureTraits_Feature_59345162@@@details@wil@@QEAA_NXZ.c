/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ @ 0x1805D9030
 * Callers:
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_56314744@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_59345162@@@2@@wil@@YAXXZ @ 0x1805CD5EC (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_56314744@@@wil@@V-$Feature@U__WilFeat.c)
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x1805D7A80 (-ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805D5748 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805D7324 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::GetCachedFeatureEnabledState(a1, v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_59345162__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
