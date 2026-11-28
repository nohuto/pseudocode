/*
 * XREFs of ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18059090C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCNavigateButton@@VCElementWithSite@@V?$StandardCreator@VCNavigateButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180590AB0 (-CreateInstance@-$ClassInfo@VCNavigateButton@@VCElementWithSite@@V-$StandardCreator@VCNavigateBu.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800EFAA4 (--0CElementWithSite@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CNavigateButton,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CElementWithSite **a4)
{
  CElementWithSite *v7; // rax
  CElementWithSite *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CElementWithSite *)wil::details::heap_allocator::allocate(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    CElementWithSite::CElementWithSite(v7);
    *(_QWORD *)v8 = &CNavigateButton::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
    *((_QWORD *)v8 + 26) = &CPreviewBackground::`vftable';
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
