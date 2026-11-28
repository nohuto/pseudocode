/*
 * XREFs of ?AddBanner@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4TemplateVersion@2345@@Z @ 0x1805AF3B8
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800A4770 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18015FEB4 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022B110 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1805AE53C (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805AF8D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersKFMTemplate@@@details@wil@@QEAAX_N.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@AEBQEAVElement@DirectUI@@PEAPEAV78@@Z @ 0x1805AF994 (-_AddUpdateItem@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEA.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x1805AFB34 (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAV.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::AddBanner(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  int updated; // eax
  struct DirectUI::Element *v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = a2;
  v15 = a2;
  v14 = 0LL;
  v4 = *(_QWORD *)(a1 + 304);
  if ( v4
    && (v5 = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v4,
               *(unsigned int *)(a1 + 292),
               &v15),
        *(_DWORD *)v5 == 1) )
  {
    v6 = DirectUI::Element::Add((DirectUI::Element *)a1, *(struct DirectUI::Element **)(v5 + 8));
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF4,
        (int)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  else
  {
    if ( v2 == 1 )
    {
      v9 = Microsoft::Windows::FileExplorer::Banners::BannerV1::Create(0LL, 0LL, &v14);
      v7 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x101,
          (int)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)(unsigned int)v9);
        if ( v14 )
          DirectUI::Element::Destroy(v14, 1);
        return v7;
      }
    }
    else
    {
      LOBYTE(a2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersKFMTemplate>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_BannersKFMTemplate>::GetImpl'::`2'::impl,
        a2);
      if ( v2 != 2 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
        return 2147943568LL;
      }
      v10 = Microsoft::Windows::FileExplorer::Banners::BannerKFM::Create(0LL, 0LL, &v14);
      v7 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x105,
          (int)"shell\\shell32\\banners\\bannercontainer.cpp",
          (const char *)(unsigned int)v10);
        if ( v14 )
          DirectUI::Element::Destroy(v14, 1);
        return v7;
      }
    }
    v11 = DirectUI::Element::Add((DirectUI::Element *)a1, v14);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C,
        (int)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)v11);
      if ( v14 )
        DirectUI::Element::Destroy(v14, 1);
      return v7;
    }
    updated = CSimpleHashTable<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion,DirectUI::Element *,CDefaultHashPolicy<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultKeyCompare<enum Microsoft::Windows::FileExplorer::Banners::TemplateVersion>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1 + 288,
                v12,
                &v15,
                &v14);
    v7 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10E,
        (int)"shell\\shell32\\banners\\bannercontainer.cpp",
        (const char *)(unsigned int)updated);
      return v7;
    }
  }
  *(_DWORD *)(a1 + 280) = v2;
  return 0LL;
}
