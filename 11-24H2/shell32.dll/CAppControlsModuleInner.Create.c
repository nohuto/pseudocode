/*
 * XREFs of ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCAppControlsModuleInner@@$1?g_szAppControlsModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Create@ColumnBalancingLayout@@SAJPEAPEAVLayout@DirectUI@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppControlsModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v6; // edi
  struct DirectUI::Element *v7; // rax
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct DirectUI::Layout *v12; // [rsp+20h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+30h] [rbp-B8h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (struct DirectUI::Element *)wil::details::heap_allocator::allocate(0xE0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element((__int64)v7);
    *(_QWORD *)v8 = &CAppControlsModuleInner::`vftable'{for `DirectUI::Element'};
    *((_QWORD *)v8 + 25) = &CAppControlsModuleInner::`vftable'{for `DirectUI::IElementListener'};
    v6 = DirectUI::Element::Initialize((__int64)v8, 0LL, (__int64)a1, (__int64)a2);
    v9 = (__int64)v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive((__int64)v8, 0LL), v9 = (__int64)v8, v6 < 0) )
    {
      DirectUI::Element::Destroy(v9, 0LL);
    }
    else
    {
      LoadStringW(g_hinst, 0x9559u, Buffer, 64);
      LOBYTE(v10) = 1;
      DirectUI::Element::SetAccessible((__int64)v8, v10);
      DirectUI::Element::SetAccName((__int64)v8, (__int64)Buffer);
      DirectUI::Element::SetAccRole((__int64)v8, 35LL);
      v12 = 0LL;
      ColumnBalancingLayout::Create(&v12);
      DirectUI::Element::SetLayout((__int64)v8, (__int64)v12);
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
