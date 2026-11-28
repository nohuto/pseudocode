/*
 * XREFs of ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180166D64
 * Callers:
 *     ?CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180166C10 (-CreateInnerObject@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAPEAUIUnknown@.c)
 * Callees:
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z @ 0x180012328 (-DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAK.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180166F00 (--$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVE.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180194A00 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall FrameModule_CreateInnerObjectImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,&unsigned short const near * const g_szBanner1>(
        void **a1)
{
  int v2; // eax
  int WrapperForElement; // ebx
  __int64 v4; // rdx
  const struct _GUID *v5; // rdx
  __int64 v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v9; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v9 = 0LL;
  v10 = 0;
  v2 = FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,0,1,1>(0LL, &v10, &v9);
  WrapperForElement = v2;
  if ( v2 < 0 )
  {
    v4 = 73LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)WrapperForElement;
  }
  v2 = DUI_CreateElementFromResource(g_hinst, 0x43u, L"BannerV1", v9, 0LL, v7, v8, &v9);
  WrapperForElement = v2;
  if ( v2 < 0 )
  {
    v4 = 75LL;
    goto LABEL_3;
  }
  DirectUI::Element::SetID(v9, L"BannerV1");
  DirectUI::Element::SetLayoutPos(v9, 4);
  DirectUI::Element::EndDefer(v9, v10);
  WrapperForElement = CreateWrapperForElement(v9, v5, a1);
  if ( WrapperForElement < 0 )
    DirectUI::Element::Destroy(v9, 1);
  return (unsigned int)WrapperForElement;
}
