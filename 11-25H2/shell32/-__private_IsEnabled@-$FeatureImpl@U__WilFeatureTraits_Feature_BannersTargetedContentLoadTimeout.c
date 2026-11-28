/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B5DA0
 * Callers:
 *     ?GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@PEAPEAUHBITMAP__@@@Z @ 0x1805B238C (-GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft.c)
 *     ?GetRemainingTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B2804 (-GetRemainingTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKV-.c)
 *     ?GetTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKXZ @ 0x1805B29E4 (-GetTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKXZ.c)
 *     ?InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B39D4 (-InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805B1B18 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805B51FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetCachedFeatureEnabledState(
    a1,
    v7);
  v2 = v7[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7[0] & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_BannersTargetedContentLoadTimeout__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
