/*
 * XREFs of ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1803828CC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCSearchOnlyLibraryPage@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180382AF0 (-CreateInstance@-$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V-$StandardCreator@VCSea.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CBarrierPage@@QEAA@XZ @ 0x1803829B8 (--0CBarrierPage@@QEAA@XZ.c)
 */

__int64 __fastcall FrameModule_CreateImpl<CSearchOnlyLibraryPage,0,0,0>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  int v6; // edi
  CBarrierPage *v7; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CBarrierPage *)wil::details::heap_allocator::allocate(0x110uLL);
  v8 = v7;
  if ( v7 )
  {
    CBarrierPage::CBarrierPage(v7);
    *(_QWORD *)v8 = &CSearchOnlyLibraryPage::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 25) = &CEmptyLibraryPage::`vftable'{for `IUnknown'};
    *((_QWORD *)v8 + 26) = &CBarrierPage::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v8 + 28) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameNotificationClient'};
    *((_QWORD *)v8 + 29) = &CSearchOnlyLibraryPage::`vftable'{for `IFrameFocusHost'};
    *((_QWORD *)v8 + 30) = &CEmptyLibraryPage::`vftable'{for `IDispatch'};
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 0), v9 = v8, v6 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a3 = v8;
  }
  return (unsigned int)v6;
}
