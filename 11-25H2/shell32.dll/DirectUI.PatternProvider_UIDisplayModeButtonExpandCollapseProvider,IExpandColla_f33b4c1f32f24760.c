/*
 * XREFs of ?Create@?$PatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall DirectUI::PatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1>::Create(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // r15

  v2 = 0;
  *a2 = 0LL;
  v5 = wil::details::heap_allocator::allocate(0x28uLL);
  v6 = v5;
  v7 = v5 + 4;
  if ( v5 )
  {
    DirectUI::RefcountBase::RefcountBase((__int64)v5);
    DirectUI::IProvider::IProvider((__int64)(v6 + 2));
    v6[3] = 0LL;
    *v6 = &UIDisplayModeButtonExpandCollapseProvider::`vftable'{for `DirectUI::RefcountBase'};
    v6[2] = &BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::`vftable'{for `DirectUI::IProvider'};
    *v7 = &UIDisplayModeButtonExpandCollapseProvider::`vftable';
    ((void (__fastcall *)(_QWORD *, __int64))*(&UIDisplayModeButtonExpandCollapseProvider::`vftable'{for `DirectUI::RefcountBase'}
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
