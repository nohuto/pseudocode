/*
 * XREFs of ??$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCXElementModuleInner@@$1?g_szXElementModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCXElementModuleInner@@VCElementWithSite@@V?$StandardCreator@VCXElementModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CXElementModuleInner@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall FrameModule_CreateImpl<CXElementModuleInner,0,1,1>(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebx
  CXElementModuleInner *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CXElementModuleInner *)wil::details::heap_allocator::allocate(0x118uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    CXElementModuleInner::CXElementModuleInner(v7);
    v6 = DirectUI::Element::Initialize(v8, 0LL, a1, a2);
    v9 = v8;
    if ( v6 < 0
      || (v6 = DirectUI::Element::SetActive(v8, 1LL), v9 = v8, v6 < 0)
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
