/*
 * XREFs of ?Create@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x1805AE40C
 * Callers:
 *     ?GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@7@@Z @ 0x1805AE750 (-GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Create(
        __int64 a1,
        __int64 a2,
        DirectUI::ElementProvider **a3)
{
  DirectUI::ElementProvider *v6; // rax
  DirectUI::ElementProvider *v7; // rbx
  char *v8; // rdi
  int v9; // esi

  *a3 = 0LL;
  v6 = (DirectUI::ElementProvider *)wil::details::heap_allocator::allocate(0x118uLL);
  v7 = v6;
  v8 = (char *)v6 + 16;
  if ( v6 )
  {
    DirectUI::ElementProvider::ElementProvider(v6);
    *(_QWORD *)v7 = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
    *(_QWORD *)v8 = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple2'};
    *((_QWORD *)v7 + 3) = &BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
    *((_QWORD *)v7 + 4) = &BannerAccProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
    v9 = ((__int64 (__fastcall *)(DirectUI::ElementProvider *, __int64, __int64))*(&BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'}
                                                                                 + 4))(
           v7,
           a1,
           a2);
    if ( v9 < 0 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
