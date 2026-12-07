/*
 * XREFs of ?clear_region@?$vector_facade@VCBufferResource@CLegacySwapChain@@V?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@VCBufferResource@CLegacySwapChain@@V?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callees:
 *     ??$destruct_range@VCBufferResource@CLegacySwapChain@@@detail@@YAXPEAVCBufferResource@CLegacySwapChain@@0@Z
 *     ??$move@V?$move_iterator@PEAVCBufferResource@CLegacySwapChain@@@std@@V?$checked_array_iterator@PEAVCBufferResource@CLegacySwapChain@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCBufferResource@CLegacySwapChain@@@stdext@@V?$move_iterator@PEAVCBufferResource@CLegacySwapChain@@@0@0V12@@Z
 */

void __fastcall detail::vector_facade<CLegacySwapChain::CBufferResource,detail::buffer_impl<CLegacySwapChain::CBufferResource,3,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a1;
  v5 = (a1[1] - v4) >> 4;
  if ( a3 > v5 )
  {
    v5 = std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  v6 = (__int64 *)(v4 + 16 * v5);
  v7 = 16 * a3;
  if ( a3 != v5 )
  {
    std::move<std::move_iterator<CLegacySwapChain::CBufferResource *>,stdext::checked_array_iterator<CLegacySwapChain::CBufferResource *>>(
      (__int64)v9,
      (__int64 *)(v7 + v4),
      v6,
      &v8,
      v4,
      v5,
      0LL);
  }
  detail::destruct_range<CLegacySwapChain::CBufferResource>(
    (CDxHandleBitmapRealization **)&v6[v7 / 0xFFFFFFFFFFFFFFF8uLL],
    (CLegacySwapChain::CBufferResource *)v6);
  a1[1] -= v7;
}
