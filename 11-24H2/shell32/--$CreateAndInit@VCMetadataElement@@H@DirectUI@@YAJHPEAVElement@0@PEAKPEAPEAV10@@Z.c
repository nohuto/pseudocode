/*
 * XREFs of ??$CreateAndInit@VCMetadataElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180011528
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180010F80 (-CreateInstance@-$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V-$StandardCreator@VCMetadataEle.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CMetadataLabel@@QEAA@XZ @ 0x180011600 (--0CMetadataLabel@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CMetadataElement,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  CMetadataLabel *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CMetadataLabel *)wil::details::heap_allocator::allocate(0x110uLL);
  v8 = v7;
  if ( v7 )
  {
    CMetadataLabel::CMetadataLabel(v7);
    *(_QWORD *)v8 = &CMetadataElement::`vftable';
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
