/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUCachedBlur@CBlurredBackdropCache@@_K0@Z
 * Callees:
 *     ??$destruct_range@UCachedBlur@CBlurredBackdropCache@@@detail@@YAXPEAUCachedBlur@CBlurredBackdropCache@@0@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  LPVOID v7; // rax
  char *v8; // r8
  char *v9; // rdx
  LPVOID v10; // rbx
  CBlurredBackdropCache::CachedBlur *v11; // rcx
  bool v12; // zf
  unsigned __int64 v13; // rsi
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  if ( (v3 - v4) >> 7 < a2 )
  {
    v5 = (v4 - *(_QWORD *)a1) >> 7;
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      JUMPOUT(0x1801EAAC9LL);
    }
    v6 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v3 - *(_QWORD *)a1) >> 7),
           (v3 - *(_QWORD *)a1) >> 7,
           v5 + a2);
    v7 = operator new[](saturated_mul(v6, 0x80uLL));
    v8 = *(char **)(a1 + 8);
    v9 = *(char **)a1;
    *(_QWORD *)&v14 = v7;
    *((_QWORD *)&v14 + 1) = v5;
    v10 = v7;
    v15 = v14;
    v16 = 0LL;
    std::uninitialized_move<std::move_iterator<CBlurredBackdropCache::CachedBlur *>,stdext::checked_array_iterator<CBlurredBackdropCache::CachedBlur *>>(
      (__int64)&v14,
      v9,
      v8,
      &v15,
      (__int64)v7,
      v5,
      0LL);
    detail::destruct_range<CBlurredBackdropCache::CachedBlur>(
      *(CBlurredBackdropCache::CachedBlur **)a1,
      *(CBlurredBackdropCache::CachedBlur **)(a1 + 8));
    v11 = *(CBlurredBackdropCache::CachedBlur **)a1;
    v12 = *(_QWORD *)a1 == a1 + 24;
    *(_QWORD *)a1 = v10;
    if ( v12 )
    {
      v11 = 0LL;
    }
    operator delete(v11);
    v13 = *(_QWORD *)a1 + (v5 << 7);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + (v6 << 7);
    *(_QWORD *)(a1 + 8) = v13;
  }
}
