/*
 * XREFs of ??$CreateAndInit@VCProperTreeHost@@HH@DirectUI@@YAJHHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCProperTreeHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCProperTreeHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??0CProperTreeHost@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::CreateAndInit<CProperTreeHost,int,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  CProperTreeHost *v7; // rax
  __int64 v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (CProperTreeHost *)wil::details::heap_allocator::allocate(0x2A8uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    CProperTreeHost::CProperTreeHost(v7);
    v9 = DirectUI::HWNDHost::Initialize(v8, 16LL, 3LL, a3, a4);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0LL);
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
