/*
 * XREFs of ?Create@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisible@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAAJ_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v7; // rbx
  int v8; // edi
  __int64 v9; // rdx
  Microsoft::Windows::FileExplorer::Banners::BannerContainer *v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  v4 = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerContainer,0,1,1>(
         (__int64)a1,
         (__int64)a2,
         (__int64 *)&v10);
  if ( v4 < 0 )
  {
    v5 = 44LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v11 = 0LL;
  v4 = DirectUI::BorderLayout::Create((__int64)&v11);
  if ( v4 < 0 )
  {
    v5 = 46LL;
    goto LABEL_3;
  }
  v7 = v10;
  v8 = DirectUI::Element::SetLayout((__int64)v10, v11);
  if ( v8 < 0 )
  {
    v9 = 47LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\shell32\\banners\\bannercontainer.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v8 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::SetVisible(v7, 1u);
  if ( v8 < 0 )
  {
    v9 = 48LL;
    goto LABEL_8;
  }
  *a3 = v7;
  return 0LL;
}
