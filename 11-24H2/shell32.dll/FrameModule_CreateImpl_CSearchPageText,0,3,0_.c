/*
 * XREFs of ??$FrameModule_CreateImpl@VCSearchPageText@@$0A@$02$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSearchPageText@@VCElementWithSite@@V?$StandardCreator@VCSearchPageText@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall FrameModule_CreateImpl<CSearchPageText,0,3,0>(__int64 a1, __int64 a2, CElementWithSite **a3)
{
  int v6; // edi
  CElementWithSite *v7; // rax
  CElementWithSite *v8; // rbx
  __int64 v9; // rcx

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
    v6 = DirectUI::Element::Initialize((__int64)v8, 0LL, a1, a2);
    v9 = (__int64)v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive((__int64)v8, 3LL), v9 = (__int64)v8, v6 < 0) )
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
