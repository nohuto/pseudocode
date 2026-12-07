/*
 * XREFs of ?insert@?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@URampEntry@CoordMap@@@2@V?$basic_iterator@$$CBURampEntry@CoordMap@@@2@$$QEAURampEntry@CoordMap@@@Z
 * Callers:
 *     ?AddNineGrid@CoordMap@@QEAAJHAEBUD2D_RECT_F@@AEBVInsets@@01_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@_J@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAURampEntry@CoordMap@@@std@@V?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@V?$move_iterator@PEAURampEntry@CoordMap@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

_QWORD *__fastcall detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::insert(
        detail::liberal_expansion_policy *a1,
        _QWORD *a2,
        _QWORD *a3,
        _OWORD *a4)
{
  __int64 v4; // xmm1_8
  __int64 v7; // r14
  __int64 v8; // rsi
  unsigned __int64 v10; // r14
  _OWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  _OWORD *v17; // r10
  _QWORD *result; // rax
  __int64 v19; // rsi
  signed __int64 v20; // rdi
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  _OWORD *v23; // r11
  unsigned __int64 v24; // rdi
  LPVOID v25; // rax
  __int64 v26; // r8
  LPVOID v27; // rbx
  _QWORD *v28; // rdx
  _QWORD *v29; // rcx
  __int64 v30; // rdi
  __int128 v31; // [rsp+20h] [rbp-40h] BYREF
  __int64 v32; // [rsp+30h] [rbp-30h]
  __int128 v33; // [rsp+40h] [rbp-20h] BYREF
  __int64 v34; // [rsp+50h] [rbp-10h]
  void *v35; // [rsp+90h] [rbp+30h] BYREF

  v7 = *((_QWORD *)a1 + 1);
  v8 = (__int64)(*a3 - *(_QWORD *)a1) >> 4;
  if ( !((*((_QWORD *)a1 + 2) - v7) >> 4) )
  {
    v10 = (v7 - *(_QWORD *)a1) >> 4;
    if ( v10 + 1 < v10 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_15:
      v22 = v32;
      v23 = (_OWORD *)(v4 + 16);
      while ( 1 )
      {
        --v11;
        if ( !(_QWORD)v31 )
        {
          goto LABEL_3;
        }
        if ( !v22 )
        {
          goto LABEL_3;
        }
        --v22;
        --v23;
        if ( v22 >= *((_QWORD *)&v31 + 1) )
        {
          goto LABEL_3;
        }
        *v23 = *v11;
        if ( v11 == v17 )
        {
          goto LABEL_7;
        }
      }
    }
    v24 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 4, v10 + 1);
    v25 = operator new[](saturated_mul(v24, 0x10uLL));
    v32 = 0LL;
    v26 = *((_QWORD *)a1 + 1);
    v27 = v25;
    v28 = *(_QWORD **)a1;
    *(_QWORD *)&v31 = v25;
    *((_QWORD *)&v31 + 1) = v10;
    v34 = 0LL;
    v33 = v31;
    std::uninitialized_move<std::move_iterator<CoordMap::RampEntry *>,stdext::checked_array_iterator<CoordMap::RampEntry *>>(
      (__int64)&v31,
      v28,
      v26,
      &v33,
      (__int64)v25,
      v10,
      0LL);
    v29 = *(_QWORD **)a1;
    v35 = 0LL;
    *(_QWORD *)a1 = v27;
    if ( v29 == (_QWORD *)((char *)a1 + 24) )
    {
      v29 = 0LL;
    }
    operator delete(v29);
    v30 = *(_QWORD *)a1 + 16 * v24;
    *((_QWORD *)a1 + 1) = *(_QWORD *)a1 + 16 * v10;
    *((_QWORD *)a1 + 2) = v30;
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v35);
  }
  v10 = *(_QWORD *)a1;
  v11 = (_OWORD *)*((_QWORD *)a1 + 1);
  v32 = 0LL;
  v12 = (__int64)((__int64)v11 - v10) >> 4;
  *((_QWORD *)&v31 + 1) = 1LL;
  v13 = 16 * v12;
  v14 = v12 - v8;
  v34 = 0LL;
  *(_QWORD *)&v31 = 16 * v12 + v10;
  v4 = v31;
  if ( !(_QWORD)v31 )
  {
    goto LABEL_3;
  }
  v34 = 1LL;
  v15 = v12 - v8;
  if ( v14 > 1 )
  {
    v15 = 1LL;
  }
  v16 = 16 * v15;
  v17 = &v11[v16 / 0xFFFFFFFFFFFFFFF0uLL];
  v32 = 1LL;
  if ( v11 != &v11[v16 / 0xFFFFFFFFFFFFFFF0uLL] )
  {
    goto LABEL_15;
  }
LABEL_7:
  if ( v14 > 1 )
  {
    if ( !v12 || v10 && v12 >= 0 )
    {
      *((_QWORD *)&v31 + 1) = v12;
      v32 = v12;
      *(_QWORD *)&v31 = v10;
      v20 = v13 - 16 * v8 - 16;
      v21 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CoordMap::RampEntry *> &,__int64>(&v31, -(v20 >> 4));
      memmove_0((void *)(v21 - v20), (const void *)(v10 + 16 * v8), v20);
      goto LABEL_8;
    }
LABEL_3:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_8:
  *((_QWORD *)a1 + 1) += 16LL;
  result = a2;
  v19 = 16 * v8;
  *(_OWORD *)(v19 + v10) = *a4;
  *a2 = v19 + *(_QWORD *)a1;
  return result;
}
