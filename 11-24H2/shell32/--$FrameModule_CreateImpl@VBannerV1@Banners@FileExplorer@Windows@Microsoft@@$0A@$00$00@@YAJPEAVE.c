/*
 * XREFs of ??$FrameModule_CreateImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180166F00
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1?g_szBanner1@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180166D64 (--$FrameModule_CreateInnerObjectImpl@VBannerV1@Banners@FileExplorer@Windows@Microsoft@@$1-g_szBa.c)
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x180166E84 (-Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18059A074 (--0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerV1,0,1,1>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        Microsoft::Windows::FileExplorer::Banners::BannerBase **a3)
{
  int v6; // edi
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v7; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v8; // rbx
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)wil::details::heap_allocator::allocate(0x108uLL);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerBase::BannerBase(v7);
    *((_BYTE *)v8 + 256) = 1;
    *(_QWORD *)v8 = &Microsoft::Windows::FileExplorer::Banners::BannerV1::`vftable';
    v6 = DirectUI::Button::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 1), v9 = v8, v6 < 0)
      || (v11 = 0LL, v6 = DirectUI::ShellBorderLayout::Create(&v11), v9 = v8, v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v11), v9 = v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
