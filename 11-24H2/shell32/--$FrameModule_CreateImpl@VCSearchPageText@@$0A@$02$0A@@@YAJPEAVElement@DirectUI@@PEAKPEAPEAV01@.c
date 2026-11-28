/*
 * XREFs of ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18037C804
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18037C9C0 (-CreateInstance@-$ClassInfo@VCSearchPageText@@VCElementWithSite@@V-$StandardCreator@VCSearchPage.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x180013374 (--0CElementWithSite@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CSearchPageText,0,3,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CElementWithSite **a3)
{
  int v6; // edi
  CElementWithSite *v7; // rax
  CElementWithSite *v8; // rbx
  DirectUI::Element *v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CElementWithSite *)wil::details::heap_allocator::allocate(0xF0uLL);
  v8 = v7;
  if ( v7 )
  {
    CElementWithSite::CElementWithSite(v7);
    *(_QWORD *)v8 = &CSearchPageText::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 25) = &CSearchPageText::`vftable'{for `IUnknown'};
    *((_QWORD *)v8 + 26) = &CSearchPageText::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v8 + 28) = &CSearchPageText::`vftable'{for `IFrameNotificationClient'};
    *((_QWORD *)v8 + 29) = 0LL;
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 3), v9 = v8, v6 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a3 = v8;
  }
  return (unsigned int)v6;
}
