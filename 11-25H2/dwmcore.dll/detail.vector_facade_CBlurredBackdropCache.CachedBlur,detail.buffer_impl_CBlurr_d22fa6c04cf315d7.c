/*
 * XREFs of ?reserve_region@?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUCachedBlur@CBlurredBackdropCache@@_K0@Z
 * Callers:
 *     ??$emplace_back@PEAVCBackdropVisualImage@@PEBXUEffectInput@@@?$vector_facade@UCachedBlur@CBlurredBackdropCache@@V?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXPEAVCBackdropVisualImage@@PEBXUEffectInput@@@Z
 * Callees:
 *     ??$construct@UEffectInput@@U1@@detail@@YAPEAUEffectInput@@PEAU1@$$QEAU1@@Z
 *     ??$move_backward@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAUCachedBlur@CBlurredBackdropCache@@@0@0V12@@Z
 *     ??_GCachedBlur@CBlurredBackdropCache@@QEAAPEAXI@Z
 *     ?ensure_extra_capacity@?$buffer_impl@UCachedBlur@CBlurredBackdropCache@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

CBlurredBackdropCache::CachedBlur *__fastcall detail::vector_facade<CBlurredBackdropCache::CachedBlur,detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  CBlurredBackdropCache::CachedBlur *v7; // r14
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  CBlurredBackdropCache::CachedBlur *v11; // rdi
  CBlurredBackdropCache::CachedBlur *v12; // rsi
  CBlurredBackdropCache::CachedBlur *i; // rbx
  unsigned __int64 v15; // r15
  __int64 v16; // r14
  __int128 v17; // [rsp+20h] [rbp-60h]
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  char v20[16]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  _QWORD *v22; // [rsp+D0h] [rbp+50h]

  detail::buffer_impl<CBlurredBackdropCache::CachedBlur,2,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    (__int64)a1,
    1uLL);
  v4 = *a1;
  v5 = (_QWORD *)a1[1];
  v6 = ((__int64)v5 - *a1) >> 7;
  *((_QWORD *)&v17 + 1) = 1LL;
  v21 = 0LL;
  v7 = (CBlurredBackdropCache::CachedBlur *)(v4 + (v6 << 7));
  *(_QWORD *)&v17 = v7;
  if ( !v7 )
  {
    goto LABEL_12;
  }
  v21 = 1LL;
  v8 = v6 - a2;
  if ( (unsigned __int64)(v6 - a2) > 1 )
  {
    v8 = 1LL;
  }
  v18 = v17;
  v9 = v8 << 7;
  v19 = 1LL;
  v22 = (_QWORD *)((char *)v5 - v9);
  if ( v5 != (_QWORD *)((char *)v5 - v9) )
  {
    v15 = v19;
    v16 = (__int64)v7 + 144;
    do
    {
      v5 -= 16;
      if ( !(_QWORD)v18 )
      {
        goto LABEL_12;
      }
      if ( !v15 )
      {
        goto LABEL_12;
      }
      --v15;
      v16 -= 128LL;
      if ( v15 >= *((_QWORD *)&v18 + 1) )
      {
        goto LABEL_12;
      }
      *(_QWORD *)(v16 - 16) = *v5;
      *(_QWORD *)(v16 - 8) = v5[1];
      detail::construct<EffectInput,EffectInput>(v16, (__int64)(v5 + 2));
    }
    while ( v5 != v22 );
    v7 = (CBlurredBackdropCache::CachedBlur *)(v4 + (v6 << 7));
  }
  if ( (unsigned __int64)(v6 - a2) <= 1 )
  {
    v10 = a2 << 7;
    goto LABEL_7;
  }
  if ( v6 && (!v4 || v6 < 0) )
  {
LABEL_12:
    _invalid_parameter_noinfo_noreturn();
  }
  *((_QWORD *)&v18 + 1) = v6;
  v19 = v6;
  *(_QWORD *)&v18 = v4;
  v10 = a2 << 7;
  std::move_backward<std::move_iterator<CBlurredBackdropCache::CachedBlur *>,stdext::checked_array_iterator<CBlurredBackdropCache::CachedBlur *>>(
    (__int64)v20,
    (char *)((a2 << 7) + v4),
    (char *)((v6 << 7) + v4 - 128),
    &v18);
LABEL_7:
  v11 = (CBlurredBackdropCache::CachedBlur *)(v4 + ((a2 + 1) << 7));
  if ( v7 < v11 )
  {
    v11 = v7;
  }
  v12 = (CBlurredBackdropCache::CachedBlur *)(v10 + v4);
  for ( i = v12; i != v11; i = (CBlurredBackdropCache::CachedBlur *)((char *)i + 128) )
  {
    CBlurredBackdropCache::CachedBlur::`scalar deleting destructor'(i);
  }
  a1[1] += 128LL;
  return v12;
}
