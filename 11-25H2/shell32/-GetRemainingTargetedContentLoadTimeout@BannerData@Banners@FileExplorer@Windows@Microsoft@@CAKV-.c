/*
 * XREFs of ?GetRemainingTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B2804
 * Callers:
 *     ?GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@PEAPEAUHBITMAP__@@@Z @ 0x1805B238C (-GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft.c)
 *     ?InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B39D4 (-InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG.c)
 * Callees:
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1802FBFF0 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B5DA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetRemainingTargetedContentLoadTimeout(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
  std::chrono::steady_clock::now(&v4);
  if ( v4 >= a1 )
    return 0LL;
  v3 = (a1 - v4) / 1000000;
  result = 1LL;
  if ( v3 > 0 )
    return (unsigned int)v3;
  return result;
}
