/*
 * XREFs of ?Create@CSaveControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCSaveControlsModuleInner@@$1?g_szSaveControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCSaveControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCSaveControlsModuleInner@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSaveControlsModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  struct DirectUI::Element *v7; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (struct DirectUI::Element *)wil::details::heap_allocator::allocate(0xE8uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element((__int64)v7);
    *(_QWORD *)v8 = &CSaveControlsModuleInner::`vftable';
    v6 = DirectUI::Element::Initialize((__int64)v8, 0LL, (__int64)a1, (__int64)a2);
    v9 = (__int64)v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive((__int64)v8, 0LL), v9 = (__int64)v8, v6 < 0)
      || (v11 = 0LL,
          v6 = DirectUI::BorderLayout::Create((__int64)&v11),
          DirectUI::Element::SetLayout((__int64)v8, v11),
          v9 = (__int64)v8,
          v6 < 0) )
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
