/*
 * XREFs of ?Create@CDUISizerElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801BB2C8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801CB1C0 (-CreateInstance@-$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V-$StandardCreator@VCDUISizerE.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800EFAA4 (--0CElementWithSite@@QEAA@XZ.c)
 */

__int64 __fastcall CDUISizerElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  CElementWithSite *v6; // rax
  CElementWithSite *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CElementWithSite *)wil::details::heap_allocator::allocate(0xB80uLL);
  v7 = v6;
  if ( v6 )
  {
    CElementWithSite::CElementWithSite(v6);
    *((_DWORD *)v7 + 73) = 0;
    *((_QWORD *)v7 + 367) = 0LL;
    *(_QWORD *)v7 = &CDUISizerElement::`vftable'{for `DirectUI::Element'};
    *((_DWORD *)v7 + 75) = 1;
    *((_QWORD *)v7 + 25) = &CSearchPageText::`vftable'{for `IUnknown'};
    *((_QWORD *)v7 + 26) = &CDUISizerElement::`vftable'{for `CElementWithSite'};
    *((_QWORD *)v7 + 28) = &CDUISizerElement::`vftable'{for `IFrameNotificationClient'};
    *((_QWORD *)v7 + 29) = &CDUISizerElement::`vftable'{for `DirectUI::IElementListener'};
    v8 = DirectUI::Element::Initialize(v7, 0, a1, a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0);
    }
    else
    {
      *a3 = v7;
      return (unsigned int)DirectUI::Element::SetActive(v7, 1);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
