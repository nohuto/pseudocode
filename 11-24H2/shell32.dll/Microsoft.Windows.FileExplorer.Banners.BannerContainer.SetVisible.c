/*
 * XREFs of ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z
 * Callers:
 *     ?Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        unsigned __int8 a2)
{
  return DirectUI::Element::SetLayoutPos((__int64)this, 4 * (unsigned int)a2 - 3);
}
