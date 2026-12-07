/*
 * XREFs of ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z
 * Callees:
 *     ??0CSplitButton@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CSplitButton,int>(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  CSplitButton *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (CSplitButton *)wil::details::heap_allocator::allocate(0x110uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    CSplitButton::CSplitButton(v7);
    v9 = DirectUI::Element::Initialize(v8, 0LL, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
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
