/*
 * XREFs of ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z @ 0x1800A5130
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800A4770 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1805AF5E0 (-Close@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ @ 0x1805B6270 (-OnDestroy@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800A5164 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::ClosePreviousBanner(__int64 a1)
{
  Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(a1, 2LL);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1);
}
