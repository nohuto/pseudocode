/*
 * XREFs of ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z @ 0x1801E29F0
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800A4770 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800A5164 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     ?Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1801E27EC (-Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEA.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        unsigned __int8 a2)
{
  return DirectUI::Element::SetLayoutPos(this, 4 * a2 - 3);
}
