/*
 * XREFs of ?reserve_region@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAVUnpinTarget@CDelayUnpin@CD3DDevice@@_K0@Z
 * Callers:
 *     ??$insert@V?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@X@?$vector_facade@VUnpinTarget@CDelayUnpin@CD3DDevice@@V?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@1@V?$basic_iterator@$$CBVUnpinTarget@CDelayUnpin@CD3DDevice@@@1@V?$move_iterator@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@@std@@1@Z
 *     ??0CDelayUnpin@CD3DDevice@@QEAA@AEBV01@@Z
 *     ?AddUnpinTarget@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@II@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@std@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@V?$move_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@detail@@V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@detail@@YAXV?$basic_iterator@VUnpinTarget@CDelayUnpin@CD3DDevice@@@0@0V?$checked_array_iterator@PEAVUnpinTarget@CDelayUnpin@CD3DDevice@@@stdext@@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@VUnpinTarget@CDelayUnpin@CD3DDevice@@$01$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

__int64 __fastcall detail::vector_facade<CD3DDevice::CDelayUnpin::UnpinTarget,detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rsi
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rcx
  __int64 v12; // rdi
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v15; // [rsp+30h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF
  __int64 v19; // [rsp+98h] [rbp+38h] BYREF

  detail::buffer_impl<CD3DDevice::CDelayUnpin::UnpinTarget,2,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    a1,
    a3);
  v15 = 0LL;
  v6 = *a1;
  v7 = a1[1];
  v8 = v7 - *a1;
  *((_QWORD *)&v14 + 1) = a3;
  v9 = v8 >> 4;
  v15 = 0LL;
  v10 = v9 - a2;
  *(_QWORD *)&v14 = v6 + 16 * v9;
  if ( a3 && (!(v6 + 16 * v9) || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
LABEL_10:
    _invalid_parameter_noinfo_noreturn();
  }
  v18 = v7;
  v15 = a3;
  v11 = v9 - a2;
  v16 = v14;
  if ( a3 < v10 )
  {
    v11 = a3;
  }
  v17 = a3;
  v19 = v7 - 16 * v11;
  detail::move_backward_uninitialized<detail::basic_iterator<CD3DDevice::CDelayUnpin::UnpinTarget>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
    &v19,
    &v18,
    (__int64 *)&v16);
  if ( v10 <= a3 )
  {
    v12 = 16 * a2;
  }
  else
  {
    if ( v9 && (!v6 || v9 < 0) )
    {
      goto LABEL_10;
    }
    v12 = 16 * a2;
    *(_QWORD *)&v14 = v6;
    *((_QWORD *)&v14 + 1) = v9;
    v15 = v9;
    std::move_backward<std::move_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>,stdext::checked_array_iterator<CD3DDevice::CDelayUnpin::UnpinTarget *>>(
      (__int64)&v16,
      v12 + v6,
      v6 + 16 * (v9 - a3),
      &v14);
  }
  a1[1] += 16 * a3;
  return v12 + v6;
}
