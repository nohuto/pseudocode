/*
 * XREFs of ?reserve_region@?$vector_facade@VCDelayUnpin@CD3DDevice@@V?$buffer_impl@VCDelayUnpin@CD3DDevice@@$06$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVCDelayUnpin@CD3DDevice@@_K0@Z
 * Callers:
 *     ?DelayUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@II@Z
 * Callees:
 *     ??$destruct_range@VCDelayUnpin@CD3DDevice@@@detail@@YAXPEAVCDelayUnpin@CD3DDevice@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@VCDelayUnpin@CD3DDevice@@@detail@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@detail@@YAXV?$basic_iterator@VCDelayUnpin@CD3DDevice@@@0@0V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVCDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVCDelayUnpin@CD3DDevice@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall detail::vector_facade<CD3DDevice::CDelayUnpin,detail::buffer_impl<CD3DDevice::CDelayUnpin,7,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 a1,
        __int64 a2,
        void *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  CD3DDevice::CDelayUnpin *v5; // r15
  unsigned __int64 v8; // rsi
  char *v9; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdi
  CD3DDevice::CDelayUnpin *v13; // rdx
  unsigned __int64 v15; // rdi
  LPVOID v16; // rax
  const struct CD3DDevice::CDelayUnpin *v17; // r8
  const struct CD3DDevice::CDelayUnpin *v18; // rdx
  LPVOID v19; // rbx
  void *v20; // rcx
  bool v21; // zf
  unsigned __int64 v22; // rdi
  __int128 v23; // [rsp+20h] [rbp-40h] BYREF
  __int64 v24; // [rsp+30h] [rbp-30h]
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  char *v27; // [rsp+A0h] [rbp+40h] BYREF
  void *v28; // [rsp+B0h] [rbp+50h] BYREF

  v28 = a3;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  if ( !((*(_QWORD *)(a1 + 16) - v4) >> 6) )
  {
    v8 = (v4 - *(_QWORD *)a1) >> 6;
    if ( v8 + 1 < v8 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_13;
    }
    v15 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)a1,
            (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6,
            v8 + 1);
    v16 = operator new[](saturated_mul(v15, 0x40uLL));
    v17 = *(const struct CD3DDevice::CDelayUnpin **)(a1 + 8);
    v18 = *(const struct CD3DDevice::CDelayUnpin **)a1;
    *(_QWORD *)&v23 = v16;
    v19 = v16;
    *((_QWORD *)&v23 + 1) = v8;
    v24 = 0LL;
    v25 = v23;
    v26 = 0LL;
    std::uninitialized_move<std::move_iterator<CD3DDevice::CDelayUnpin *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *>>(
      (__int64)&v23,
      v18,
      v17,
      &v25);
    detail::destruct_range<CD3DDevice::CDelayUnpin>(
      *(CD3DDevice::CDelayUnpin **)a1,
      *(CD3DDevice::CDelayUnpin **)(a1 + 8));
    v20 = *(void **)a1;
    v21 = *(_QWORD *)a1 == a1 + 24;
    v28 = 0LL;
    *(_QWORD *)a1 = v19;
    if ( v21 )
    {
      v20 = 0LL;
    }
    operator delete(v20);
    v22 = *(_QWORD *)a1 + (v15 << 6);
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + (v8 << 6);
    *(_QWORD *)(a1 + 16) = v22;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v28);
  }
  v8 = *(_QWORD *)a1;
  v9 = *(char **)(a1 + 8);
  v24 = 0LL;
  v3 = (__int64)&v9[-v8] >> 6;
  *((_QWORD *)&v23 + 1) = 1LL;
  v26 = 0LL;
  v10 = v3 - a2;
  v5 = (CD3DDevice::CDelayUnpin *)(v8 + (v3 << 6));
  *(_QWORD *)&v23 = v5;
  if ( !v5 )
  {
    goto LABEL_10;
  }
  v28 = v9;
  v26 = 1LL;
  v11 = v3 - a2;
  if ( v10 > 1 )
  {
    v11 = 1LL;
  }
  v24 = 1LL;
  v27 = &v9[-64 * v11];
  detail::move_backward_uninitialized<detail::basic_iterator<CD3DDevice::CDelayUnpin>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *>>(
    &v27,
    (__int64 *)&v28,
    &v23);
  if ( v10 <= 1 )
  {
    v12 = a2 << 6;
    goto LABEL_7;
  }
LABEL_13:
  if ( v3 && (!v8 || v3 < 0) )
  {
LABEL_10:
    _invalid_parameter_noinfo_noreturn();
  }
  *((_QWORD *)&v23 + 1) = v3;
  v24 = v3;
  *(_QWORD *)&v23 = v8;
  v12 = a2 << 6;
  std::move_backward<std::move_iterator<CD3DDevice::CDelayUnpin *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin *>>(
    (__int64)&v25,
    (__int64 *)((a2 << 6) + v8),
    (__int64 *)((v3 << 6) + v8 - 64),
    &v23);
LABEL_7:
  v13 = (CD3DDevice::CDelayUnpin *)(v8 + ((a2 + 1) << 6));
  if ( v5 < v13 )
  {
    v13 = v5;
  }
  detail::destruct_range<CD3DDevice::CDelayUnpin>((CD3DDevice::CDelayUnpin *)(v12 + v8), v13);
  *(_QWORD *)(a1 + 8) += 64LL;
  return v12 + v8;
}
