/*
 * XREFs of ??$CreateAndInit@VInterruptButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803B222C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803B49E0 (-CreateInstance@-$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VIn.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0InterruptButton@@QEAA@XZ @ 0x1803B3388 (--0InterruptButton@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<InterruptButton>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  InterruptButton *v6; // rax
  DirectUI::AccessibleButton *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (InterruptButton *)wil::details::heap_allocator::allocate(0xD8uLL);
  v7 = v6;
  if ( v6 )
  {
    InterruptButton::InterruptButton(v6);
    v8 = DirectUI::AccessibleButton::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
