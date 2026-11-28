/*
 * XREFs of ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18022CD54
 * Callers:
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1801CE334 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x180217EA8 (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x18059F130 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x18059F210 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(__int64 a1, int a2)
{
  int v4; // edx
  int v5; // edx
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_BYTE *)(a1 + 241) )
    return 1LL;
  if ( a2 )
  {
    v4 = a2 - 2;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 || (unsigned int)(v5 - 1) <= 1 )
      {
        Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
        LOBYTE(v6) = 1;
        v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
               &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
               *(unsigned int *)(a1 + 204),
               v7,
               v6,
               *(_QWORD *)(a1 + 152));
        if ( v8 < 0 )
        {
          v9 = 644LL;
LABEL_13:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v8);
          return (unsigned int)v8;
        }
      }
    }
    else
    {
      Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
      v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
             &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
             *(unsigned int *)(a1 + 204),
             v10,
             0LL,
             *(_QWORD *)(a1 + 152));
      if ( v8 < 0 )
      {
        v9 = 647LL;
        goto LABEL_13;
      }
    }
  }
  else
  {
    Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize((Microsoft::Windows::FileExplorer::Banners::BannerSettings *)a1);
    v8 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(
           &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings,
           *(unsigned int *)(a1 + 204),
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 152));
    if ( v8 < 0 )
    {
      v9 = 639LL;
      goto LABEL_13;
    }
  }
  return 0LL;
}
