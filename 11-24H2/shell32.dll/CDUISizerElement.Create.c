/*
 * XREFs of ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall CDUISizerElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CElementWithSite *v6; // rax
  __int64 v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CElementWithSite *)wil::details::heap_allocator::allocate(0xB80uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    CElementWithSite::CElementWithSite(v6);
    *(_DWORD *)(v7 + 292) = 0;
    *(_QWORD *)(v7 + 2936) = 0LL;
    *(_QWORD *)v7 = &CDUISizerElement::`vftable'{for `DirectUI::Element'};
    *(_DWORD *)(v7 + 300) = 1;
    *(_QWORD *)(v7 + 200) = &CSearchPageText::`vftable'{for `IUnknown'};
    *(_QWORD *)(v7 + 208) = &CDUISizerElement::`vftable'{for `CElementWithSite'};
    *(_QWORD *)(v7 + 224) = &CDUISizerElement::`vftable'{for `IFrameNotificationClient'};
    *(_QWORD *)(v7 + 232) = &CDUISizerElement::`vftable'{for `DirectUI::IElementListener'};
    v8 = DirectUI::Element::Initialize(v7, 0LL, (__int64)a1, (__int64)a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0LL);
    }
    else
    {
      *a3 = (struct DirectUI::Element *)v7;
      return (unsigned int)DirectUI::Element::SetActive(v7, 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
