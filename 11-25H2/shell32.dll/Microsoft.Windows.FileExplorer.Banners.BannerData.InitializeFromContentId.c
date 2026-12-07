/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NXZ
 *     ?GetTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKXZ
 *     ?InitializeFromContentIdObsolete@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z
 *     ?InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  __int64 TargetedContentLoadTimeout; // rbx
  __int64 v10[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl) )
  {
    return Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdObsolete(this, a2, a3);
  }
  if ( !a4 )
  {
    TargetedContentLoadTimeout = (unsigned int)Microsoft::Windows::FileExplorer::Banners::BannerData::GetTargetedContentLoadTimeout();
    a4 = *std::chrono::steady_clock::now(v10) + 1000000 * TargetedContentLoadTimeout;
  }
  return Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout(this, a2, a3, a4);
}
