/*
 * XREFs of ??$FrameModule_CreateImpl@VCControlPanelCategoryModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ??0CControlPanelCategoryModuleInner@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateImpl<CControlPanelCategoryModuleInner,0,0,1>(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebx
  CControlPanelCategoryModuleInner *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CControlPanelCategoryModuleInner *)wil::details::heap_allocator::allocate(0x1E8uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner(v7);
    v6 = DirectUI::Element::Initialize(v8, 0LL, a1, a2);
    v9 = v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 0LL), v9 = v8, v6 < 0)
      || (v11 = 0LL, v6 = DirectUI::ShellBorderLayout::Create((__int64)&v11), v9 = v8, v6 < 0)
      || (v6 = DirectUI::Element::SetLayout(v8, v11), v9 = v8, v6 < 0) )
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
