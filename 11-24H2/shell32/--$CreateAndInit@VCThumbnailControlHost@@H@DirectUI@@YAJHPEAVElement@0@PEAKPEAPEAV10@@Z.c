/*
 * XREFs of ??$CreateAndInit@VCThumbnailControlHost@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801D0E84
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801D0E40 (-CreateInstance@-$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V-$StandardCreator@VCThum.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<CThumbnailControlHost,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0xE8uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &CThumbnailControlHost::`vftable';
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
