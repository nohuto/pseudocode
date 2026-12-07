/*
 * XREFs of ??$CreateAndInit@VInterruptButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0InterruptButton@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<InterruptButton>(__int64 a1, __int64 a2, __int64 *a3)
{
  InterruptButton *v6; // rax
  __int64 v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (InterruptButton *)wil::details::heap_allocator::allocate(0xD8uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    InterruptButton::InterruptButton(v6);
    v8 = DirectUI::AccessibleButton::Initialize(v7, a1, a2);
    if ( v8 < 0 )
    {
      DirectUI::Element::Destroy(v7, 0LL);
    }
    else
    {
      *a3 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
