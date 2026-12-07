/*
 * XREFs of ?GetTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKXZ
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 */

__int64 Microsoft::Windows::FileExplorer::Banners::BannerData::GetTargetedContentLoadTimeout(void)
{
  wil::details *v0; // rcx
  unsigned int v1; // ebx
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+34h] [rbp+Ch]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
  v1 = Microsoft::Windows::FileExplorer::Banners::BannerData::s_testHookTargetedContentLoadTimeout;
  if ( !Microsoft::Windows::FileExplorer::Banners::BannerData::s_testHookTargetedContentLoadTimeout )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetCachedVariantState(
      v0,
      (__int64)&v3);
    v1 = v4;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
  result = 5000LL;
  if ( v1 - 1 <= 0x752F )
  {
    return v1;
  }
  return result;
}
