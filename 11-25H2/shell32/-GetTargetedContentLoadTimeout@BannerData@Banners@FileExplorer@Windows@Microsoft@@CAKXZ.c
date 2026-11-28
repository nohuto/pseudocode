/*
 * XREFs of ?GetTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKXZ @ 0x1805B29E4
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1801E9730 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B2B80 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V-$time_po.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805B1C20 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeo.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B5DA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout.c)
 */

__int64 Microsoft::Windows::FileExplorer::Banners::BannerData::GetTargetedContentLoadTimeout(void)
{
  wil::details *v0; // rcx
  unsigned int v1; // ebx
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+34h] [rbp+Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
  v1 = Microsoft::Windows::FileExplorer::Banners::BannerData::s_testHookTargetedContentLoadTimeout;
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerData::s_testHookTargetedContentLoadTimeout )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetCachedVariantState(
      v0,
      (__int64)&v3);
    v1 = v4;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
  result = 5000LL;
  if ( v1 - 1 <= 0x752F )
    return v1;
  return result;
}
