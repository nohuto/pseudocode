/*
 * XREFs of ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CControlPanelLink@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CControlPanelLink>(__int64 a1, __int64 a2, __int64 *a3)
{
  CControlPanelLink *v6; // rax
  __int64 v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CControlPanelLink *)wil::details::heap_allocator::allocate(0x188uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    CControlPanelLink::CControlPanelLink(v6);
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
