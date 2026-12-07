/*
 * XREFs of ??$FrameModule_CreateImpl@VCSearchOnlyLibraryPage@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchOnlyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCSearchOnlyLibraryPage@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CBarrierPage@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall FrameModule_CreateImpl<CSearchOnlyLibraryPage,0,0,0>(__int64 a1, __int64 a2, CBarrierPage **a3)
{
  int v6; // edi
  CBarrierPage *v7; // rax
  CBarrierPage *v8; // rbx
  __int64 v9; // rcx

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
    v6 = DirectUI::Element::Initialize((__int64)v8, 0LL, a1, a2);
    v9 = (__int64)v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive((__int64)v8, 0LL), v9 = (__int64)v8, v6 < 0) )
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
