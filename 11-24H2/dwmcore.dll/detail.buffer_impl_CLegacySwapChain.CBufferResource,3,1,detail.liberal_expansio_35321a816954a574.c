/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VCBufferResource@CLegacySwapChain@@V?$buffer_impl@VCBufferResource@CLegacySwapChain@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCBufferResource@CLegacySwapChain@@_K0@Z
 * Callees:
 *     ??$destruct_range@VCBufferResource@CLegacySwapChain@@@detail@@YAXPEAVCBufferResource@CLegacySwapChain@@0@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVCBufferResource@CLegacySwapChain@@@std@@V?$checked_array_iterator@PEAVCBufferResource@CLegacySwapChain@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCBufferResource@CLegacySwapChain@@@stdext@@V?$move_iterator@PEAVCBufferResource@CLegacySwapChain@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<CLegacySwapChain::CBufferResource,3,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  LPVOID v8; // rax
  char *v9; // r8
  char *v10; // rdx
  LPVOID v11; // rbx
  CDxHandleBitmapRealization **v12; // rcx
  bool v13; // zf
  __int64 v14; // rdi
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h]
  void *v18; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  if ( (v3 - v4) >> 4 < a2 )
  {
    v5 = (v4 - *(_QWORD *)a1) >> 4;
    v6 = v5 + a2;
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v7 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v3 - *(_QWORD *)a1) >> 4),
           (v3 - *(_QWORD *)a1) >> 4,
           v6);
    v8 = operator new[](saturated_mul(v7, 0x10uLL));
    v9 = *(char **)(a1 + 8);
    v10 = *(char **)a1;
    *(_QWORD *)&v15 = v8;
    *((_QWORD *)&v15 + 1) = v5;
    v11 = v8;
    v16 = v15;
    v17 = 0LL;
    std::uninitialized_move<std::move_iterator<CLegacySwapChain::CBufferResource *>,stdext::checked_array_iterator<CLegacySwapChain::CBufferResource *>>(
      (__int64)&v15,
      v10,
      v9,
      &v16,
      (__int64)v8,
      v5,
      0LL);
    detail::destruct_range<CLegacySwapChain::CBufferResource>(
      *(CDxHandleBitmapRealization ***)a1,
      *(CLegacySwapChain::CBufferResource **)(a1 + 8));
    v12 = *(CDxHandleBitmapRealization ***)a1;
    v13 = *(_QWORD *)a1 == a1 + 24;
    v18 = 0LL;
    *(_QWORD *)a1 = v11;
    if ( v13 )
    {
      v12 = 0LL;
    }
    operator delete(v12);
    v14 = *(_QWORD *)a1 + 16 * v7;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 16 * v5;
    *(_QWORD *)(a1 + 16) = v14;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v18);
  }
}
