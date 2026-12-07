/*
 * XREFs of ?reserve_region@?$vector_facade@VCBufferResource@CLegacySwapChain@@V?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCBufferResource@CLegacySwapChain@@_K0@Z
 * Callers:
 *     ?ResetBuffers@CLegacySwapChain@@MEAAJXZ
 * Callees:
 *     ??$destruct_range@VCBufferResource@CLegacySwapChain@@@detail@@YAXPEAVCBufferResource@CLegacySwapChain@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAVCBufferResource@CLegacySwapChain@@@std@@V?$checked_array_iterator@PEAVCBufferResource@CLegacySwapChain@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCBufferResource@CLegacySwapChain@@@stdext@@V?$move_iterator@PEAVCBufferResource@CLegacySwapChain@@@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@VCBufferResource@CLegacySwapChain@@@detail@@V?$checked_array_iterator@PEAVCBufferResource@CLegacySwapChain@@@stdext@@@detail@@YAXV?$basic_iterator@VCBufferResource@CLegacySwapChain@@@0@0V?$checked_array_iterator@PEAVCBufferResource@CLegacySwapChain@@@stdext@@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

__int64 __fastcall detail::vector_facade<CLegacySwapChain::CBufferResource,detail::buffer_impl<CLegacySwapChain::CBufferResource,3,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdi
  CLegacySwapChain::CBufferResource *v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+50h] BYREF

  v18 = a3;
  detail::buffer_impl<CLegacySwapChain::CBufferResource,3,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    (__int64)a1,
    1uLL);
  v5 = *a1;
  v6 = a1[1];
  v7 = (v6 - *a1) >> 4;
  *((_QWORD *)&v13 + 1) = 1LL;
  v14 = 0LL;
  v8 = v7 - a2;
  *(_QWORD *)&v13 = v5 + 16 * v7;
  if ( !(_QWORD)v13 )
  {
    goto LABEL_9;
  }
  v18 = v6;
  v14 = 1LL;
  v9 = v7 - a2;
  v15 = v13;
  if ( v8 > 1 )
  {
    v9 = 1LL;
  }
  v16 = 1LL;
  v17 = v6 - 16 * v9;
  detail::move_backward_uninitialized<detail::basic_iterator<CLegacySwapChain::CBufferResource>,stdext::checked_array_iterator<CLegacySwapChain::CBufferResource *>>(
    &v17,
    &v18,
    (__int64 *)&v15);
  if ( v8 <= 1 )
  {
    v10 = 16 * a2;
    goto LABEL_6;
  }
  if ( v7 && (!v5 || v7 < 0) )
  {
LABEL_9:
    _invalid_parameter_noinfo_noreturn();
  }
  *((_QWORD *)&v13 + 1) = v7;
  v14 = v7;
  *(_QWORD *)&v13 = v5;
  v10 = 16 * a2;
  std::move_backward<std::move_iterator<CLegacySwapChain::CBufferResource *>,stdext::checked_array_iterator<CLegacySwapChain::CBufferResource *>>(
    (__int64)&v15,
    (__int64 *)(16 * a2 + v5),
    (__int64 *)(16 * v7 + v5 - 16),
    &v13);
LABEL_6:
  v11 = (CLegacySwapChain::CBufferResource *)(v5 + 16 * (a2 + 1));
  if ( v5 + 16 * v7 < (unsigned __int64)v11 )
  {
    v11 = (CLegacySwapChain::CBufferResource *)(v5 + 16 * v7);
  }
  detail::destruct_range<CLegacySwapChain::CBufferResource>((CDxHandleBitmapRealization **)(v10 + v5), v11);
  a1[1] += 16LL;
  return v10 + v5;
}
