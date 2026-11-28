/*
 * XREFs of ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1805ADFF8
 * Callers:
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x1805AE53C (-Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1805AD164 (--0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerKFM,0,1,1>(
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
    *((_DWORD *)v8 + 64) = 0;
    *((_DWORD *)v8 + 65) = 0;
    *(_QWORD *)v8 = &Microsoft::Windows::FileExplorer::Banners::BannerKFM::`vftable';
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
