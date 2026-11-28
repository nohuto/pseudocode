/*
 * XREFs of ?Create@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x1804A1E80
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1804A1F78 (-CreatePatternProvider@-$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@S.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  DirectUI::RefcountBase *v5; // rax
  DirectUI::RefcountBase *v6; // rsi
  _QWORD *v7; // r15

  v2 = 0;
  *a2 = 0LL;
  v5 = (DirectUI::RefcountBase *)wil::details::heap_allocator::allocate(0x28uLL);
  v6 = v5;
  v7 = (_QWORD *)((char *)v5 + 32);
  if ( v5 )
  {
    DirectUI::RefcountBase::RefcountBase(v5);
    DirectUI::IProvider::IProvider((DirectUI::RefcountBase *)((char *)v6 + 16));
    *((_QWORD *)v6 + 3) = 0LL;
    *(_QWORD *)v6 = &UIDisplayModeButtonExpandCollapseProvider::`vftable'{for `DirectUI::RefcountBase'};
    *((_QWORD *)v6 + 2) = &BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::`vftable'{for `DirectUI::IProvider'};
    *v7 = &UIDisplayModeButtonExpandCollapseProvider::`vftable';
    ((void (__fastcall *)(DirectUI::RefcountBase *, __int64))*(&UIDisplayModeButtonExpandCollapseProvider::`vftable'{for `DirectUI::RefcountBase'}
                                                             + 1))(
      v6,
      a1);
    *a2 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
