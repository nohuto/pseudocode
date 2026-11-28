/*
 * XREFs of ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801B6CAC
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1?g_szAppControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1802264F8 (--$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1-g_szAppControlsModuleInner@@3Q.c)
 *     ?CreateInstance@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180372A60 (-CreateInstance@-$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V-$StandardCreator@VCAp.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Create@ColumnBalancingLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x1802273FC (-Create@ColumnBalancingLayout@@SAJPEAPEAVLayout@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CAppControlsModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *v9; // rcx
  struct DirectUI::Layout *v11; // [rsp+20h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &CAppControlsModuleInner::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 25) = &CAppControlsModuleInner::`vftable'{for `DirectUI::IElementListener'};
    v6 = DirectUI::Element::Initialize(v8, 0, a1, a2);
    v9 = v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 0), v9 = v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0);
    }
    else
    {
      LoadStringW(g_hinst, 0x9559u, Buffer, 64);
      DirectUI::Element::SetAccessible(v8, 1);
      DirectUI::Element::SetAccName(v8, Buffer);
      DirectUI::Element::SetAccRole(v8, 35);
      v11 = 0LL;
      ColumnBalancingLayout::Create(&v11);
      DirectUI::Element::SetLayout(v8, v11);
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
