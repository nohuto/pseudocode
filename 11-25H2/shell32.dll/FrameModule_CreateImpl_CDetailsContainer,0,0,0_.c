/*
 * XREFs of ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 * Callers:
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ??0CDetailsContainer@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall FrameModule_CreateImpl<CDetailsContainer,0,0,0>(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // edi
  CDetailsContainer *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CDetailsContainer *)wil::details::heap_allocator::allocate(0x160uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    CDetailsContainer::CDetailsContainer(v7);
    v6 = DirectUI::Element::Initialize(v8, 0LL, a1, a2);
    v9 = v8;
    if ( v6 < 0 || (v6 = DirectUI::Element::SetActive(v8, 0LL), v9 = v8, v6 < 0) )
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
