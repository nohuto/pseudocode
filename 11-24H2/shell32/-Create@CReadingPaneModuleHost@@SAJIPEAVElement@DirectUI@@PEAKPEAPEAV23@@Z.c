/*
 * XREFs of ?Create@CReadingPaneModuleHost@@SAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1801AADF8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCReadingPaneModuleHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180355B30 (-CreateInstance@-$ClassInfo@VCReadingPaneModuleHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCRe.c)
 *     ?Load@CReadingPaneModuleInner@@QEAAJXZ @ 0x180355FA0 (-Load@CReadingPaneModuleInner@@QEAAJXZ.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800115C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??0CReadingPaneModuleHost@@QEAA@XZ @ 0x1803557E0 (--0CReadingPaneModuleHost@@QEAA@XZ.c)
 */

__int64 __fastcall CReadingPaneModuleHost::Create(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  int v7; // edi
  CReadingPaneModuleHost *v8; // rax
  DirectUI::HWNDHost *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CReadingPaneModuleHost *)wil::details::heap_allocator::allocate(0x180uLL);
  v9 = v8;
  if ( v8 )
  {
    CReadingPaneModuleHost::CReadingPaneModuleHost(v8);
    v7 = DirectUI::HWNDHost::Initialize(v9, 0, 3u, a2, a3);
    if ( v7 < 0 )
    {
      DirectUI::Element::Release(v9);
    }
    else
    {
      DirectUI::Element::SetID(v9, L"ReadingPaneModuleHost");
      DirectUI::Element::SetAccessible(v9, 1);
      DirectUI::Element::SetAccRole(v9, 16);
      DirectUI::Element::SetLayoutPos(v9, 4);
      *a4 = v9;
    }
  }
  return (unsigned int)v7;
}
