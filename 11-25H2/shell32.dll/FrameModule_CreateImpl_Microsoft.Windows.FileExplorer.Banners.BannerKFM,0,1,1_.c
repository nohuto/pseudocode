/*
 * XREFs of ??$FrameModule_CreateImpl@VBannerKFM@Banners@FileExplorer@Windows@Microsoft@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?Create@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 * Callees:
 *     ??0BannerBase@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateImpl<Microsoft::Windows::FileExplorer::Banners::BannerKFM,0,1,1>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int v6; // edi
  Microsoft::Windows::FileExplorer::Banners::BannerBase *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (Microsoft::Windows::FileExplorer::Banners::BannerBase *)wil::details::heap_allocator::allocate(0x108uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerBase::BannerBase(v7);
    *(_DWORD *)(v8 + 256) = 0;
    *(_DWORD *)(v8 + 260) = 0;
    *(_QWORD *)v8 = &Microsoft::Windows::FileExplorer::Banners::BannerKFM::`vftable';
    v6 = DirectUI::Button::Initialize(v8, 0LL, a1, a2);
    v9 = v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 1LL), v9 = v8, v6 < 0)
      || (v11 = 0LL, v6 = DirectUI::ShellBorderLayout::Create((__int64)&v11), v9 = v8, v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v11), v9 = v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0LL);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
