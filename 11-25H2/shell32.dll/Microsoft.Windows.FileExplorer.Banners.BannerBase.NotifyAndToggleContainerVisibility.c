/*
 * XREFs of ?NotifyAndToggleContainerVisibility@BannerBase@Banners@FileExplorer@Windows@Microsoft@@IEAAXW4BANNER_NOTIFICATION_EVENT@@W4BannerVisibility@2345@@Z
 * Callers:
 *     ?ClosePreviousBanner@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXW4BannerVisibility@2345@@Z
 *     ?EnsureMinimumSpace@BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAAXUtagSIZE@@@Z
 *     ?OnEvent@BannerBase@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerBase::NotifyAndToggleContainerVisibility(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v4; // rcx
  unsigned __int8 v6; // di
  char v7; // r8
  int v8; // eax
  __int64 Parent; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_QWORD *)(a1 + 208);
  v6 = a3 == 0;
  v7 = (unsigned int)(a3 - 2) <= 1;
  if ( v4 )
  {
    v8 = Microsoft::Windows::FileExplorer::Banners::BannerData::NotifyEvent(v4, a2, v7);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        134LL,
        (__int64)"shell\\shell32\\banners\\bannerbase.cpp",
        (const char *)(unsigned int)v8);
    }
    if ( a3 != 3 )
    {
      Parent = DirectUI::Element::GetParent(a1);
      v10 = (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>(Parent);
      if ( v10 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 204LL) != 10 )
        {
          Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v10, v6);
        }
      }
    }
    *(_BYTE *)(a1 + 216) = v6;
  }
}
