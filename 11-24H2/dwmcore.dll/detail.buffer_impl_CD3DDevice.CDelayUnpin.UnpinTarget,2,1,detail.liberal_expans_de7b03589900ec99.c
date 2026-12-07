/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  LPVOID v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rbx
  void *v12; // rcx
  bool v13; // zf
  __int64 v14; // rdi
  __int128 v15; // [rsp+20h] [rbp-58h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h]
  void *v18; // [rsp+80h] [rbp+8h] BYREF

  v3 = a1[2];
  v4 = a1[1];
  if ( (v3 - v4) >> 4 < a2 )
  {
    v5 = (v4 - *a1) >> 4;
    v6 = v5 + a2;
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v7 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v3 - *a1) >> 4),
           (v3 - *a1) >> 4,
           v6);
    v8 = operator new[](saturated_mul(v7, 0x10uLL));
    v9 = a1[1];
    v10 = *a1;
    *(_QWORD *)&v15 = v8;
    *((_QWORD *)&v15 + 1) = v5;
    v11 = (__int64)v8;
    v16 = v15;
    v17 = 0LL;
    std::uninitialized_move<std::move_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
      (__int64)&v15,
      v10,
      v9,
      &v16,
      (__int64)v8,
      v5,
      0LL);
    v12 = (void *)*a1;
    v13 = *a1 == (_QWORD)(a1 + 3);
    v18 = 0LL;
    *a1 = v11;
    if ( v13 )
    {
      v12 = 0LL;
    }
    operator delete(v12);
    v14 = *a1 + 16 * v7;
    a1[1] = *a1 + 16 * v5;
    a1[2] = v14;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v18);
  }
}
