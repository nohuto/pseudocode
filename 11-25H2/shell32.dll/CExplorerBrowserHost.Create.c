/*
 * XREFs of ?Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ
 */

__int64 __fastcall CExplorerBrowserHost::Create(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  CExplorerBrowserHost *v7; // rax
  CExplorerBrowserHost *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (CExplorerBrowserHost *)wil::details::heap_allocator::allocate(0x148uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDHost::HWNDHost((__int64)v7);
    *((_QWORD *)v8 + 40) = 0LL;
    *(_QWORD *)v8 = &CExplorerBrowserHost::`vftable';
    v9 = DirectUI::HWNDHost::Initialize((__int64)v8, 7LL, 3LL, (__int64)a3, (__int64)a4);
    if ( v9 < 0 )
    {
      CExplorerBrowserHost::Destroy(v8);
    }
    else
    {
      *a5 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
