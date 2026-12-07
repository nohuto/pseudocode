/*
 * XREFs of ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCPreviewThumbnailInner@@$1?g_szPreviewThumbnailInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCPreviewThumbnailInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewThumbnailInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CPreviewThumbnailInner@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAUHWND__@@PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewThumbnailInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ElementFromResource; // ebx
  CPreviewThumbnailInner *v7; // rax
  UUID *v8; // rdi
  HINSTANCE v9; // rcx
  __int64 v10; // rdx
  struct DirectUI::Element *v11; // rcx
  __int64 v13; // [rsp+28h] [rbp-91h]
  __int64 v14; // [rsp+30h] [rbp-89h]
  struct DirectUI::Element *v15; // [rsp+50h] [rbp-69h] BYREF
  WCHAR Buffer[64]; // [rsp+60h] [rbp-59h] BYREF

  *a3 = 0LL;
  ElementFromResource = -2147024882;
  v7 = (CPreviewThumbnailInner *)wil::details::heap_allocator::allocate(0x160uLL);
  v8 = (UUID *)v7;
  if ( v7 )
  {
    CPreviewThumbnailInner::CPreviewThumbnailInner(v7);
    v15 = (struct DirectUI::Element *)v8;
    if ( UuidCreateSequential(v8 + 16)
      || (ElementFromResource = DirectUI::Element::Initialize((__int64)v15, 2LL, (__int64)a1, (__int64)a2),
          ElementFromResource < 0)
      || (ElementFromResource = DirectUI::Element::SetActive((__int64)v15, 1LL), ElementFromResource < 0)
      || (ElementFromResource = DUI_CreateElementFromResource(
                                  (__int64)g_hinst,
                                  7u,
                                  (__int64)L"PreviewThumbnail",
                                  (__int64)v15,
                                  0LL,
                                  v13,
                                  v14,
                                  (struct DirectUI::DUIXmlParser *)&v15),
          ElementFromResource < 0) )
    {
      v11 = v15;
    }
    else
    {
      v9 = g_hinst;
      *a3 = v15;
      LoadStringW(v9, 0x9557u, Buffer, 64);
      LOBYTE(v10) = 1;
      DirectUI::Element::SetAccessible((__int64)v15, v10);
      DirectUI::Element::SetAccName((__int64)v15, (__int64)Buffer);
      DirectUI::Element::SetAccRole((__int64)v15, 40LL);
      v11 = 0LL;
      v15 = 0LL;
    }
    if ( v11 )
    {
      DirectUI::Element::Destroy((__int64)v11, 0LL);
    }
  }
  return (unsigned int)ElementFromResource;
}
