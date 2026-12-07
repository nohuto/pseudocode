/*
 * XREFs of ??$CreateAndInit@VCMetadataElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CMetadataLabel@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CMetadataElement,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CMetadataLabel **a4)
{
  CMetadataLabel *v7; // rax
  CMetadataLabel *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CMetadataLabel *)wil::details::heap_allocator::allocate(0x110uLL);
  v8 = v7;
  if ( v7 )
  {
    CMetadataLabel::CMetadataLabel(v7);
    *(_QWORD *)v8 = &CMetadataElement::`vftable';
    v9 = DirectUI::Element::Initialize((__int64)v8, 0LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
    else
    {
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
