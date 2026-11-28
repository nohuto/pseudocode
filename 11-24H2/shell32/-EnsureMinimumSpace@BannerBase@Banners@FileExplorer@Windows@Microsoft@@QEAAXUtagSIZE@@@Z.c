/*
 * XREFs of ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z @ 0x1800C0874
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x1800BFFE0 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 * Callees:
 *     ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z @ 0x1800C0B24 (-NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BA.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::EnsureMinimumSpace(
        Microsoft::Windows::FileExplorer::Banners::BannerBase *this,
        struct tagSIZE a2)
{
  LONG cx; // ebx
  BOOL v4; // r8d
  LONG cy; // [rsp+24h] [rbp-24h]
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  cx = a2.cx;
  cy = a2.cy;
  (*(void (__fastcall **)(Microsoft::Windows::FileExplorer::Banners::BannerBase *, _DWORD *))(*(_QWORD *)this + 384LL))(
    this,
    v6);
  v4 = cx < v6[0] || cy < v6[1];
  Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(
    this,
    (unsigned int)(2 * v4));
}
