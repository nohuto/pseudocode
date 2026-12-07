/*
 * XREFs of ??$CreateAndInit@VHWNDFloat@@II@DirectUI@@YAJIIPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0HWNDFloat@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?Initialize@HWNDFloat@@QEAAJIIPEAVElement@DirectUI@@PEAK@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<HWNDFloat,unsigned int,unsigned int>(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        HWNDFloat **a5)
{
  HWNDFloat *v7; // rax
  HWNDFloat *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (HWNDFloat *)wil::details::heap_allocator::allocate(0x140uLL);
  v8 = v7;
  if ( v7 )
  {
    HWNDFloat::HWNDFloat(v7);
    v9 = HWNDFloat::Initialize(v8, 1, 3u, a3, a4);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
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
