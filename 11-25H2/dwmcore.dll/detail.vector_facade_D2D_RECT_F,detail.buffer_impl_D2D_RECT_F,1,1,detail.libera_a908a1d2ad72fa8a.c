/*
 * XREFs of ?reserve_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUD2D_RECT_F@@_K0@Z
 * Callers:
 *     ?Initialize@CNineGridDrawListBrush@@AEAAJXZ
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@_J@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUD2D_RECT_F@@@std@@V?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@V?$move_iterator@PEAUD2D_RECT_F@@@0@0V12@@Z
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

char *__fastcall detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,1,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r15
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r8
  char *v9; // r15
  _OWORD *v10; // r9
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  _OWORD *v15; // r10
  __int64 v16; // r14
  __int64 v17; // rsi
  _OWORD *v19; // r9
  _OWORD *v20; // r11
  unsigned __int64 v21; // r8
  signed __int64 v22; // rdi
  __int64 v23; // rax
  unsigned __int64 v24; // rdi
  LPVOID v25; // rax
  __int64 v26; // r8
  char *v27; // rdx
  LPVOID v28; // rbx
  char *v29; // rcx
  bool v30; // zf
  __int64 v31; // rdi
  __int128 v32; // [rsp+20h] [rbp-40h] BYREF
  __int64 v33; // [rsp+30h] [rbp-30h]
  __int128 v34; // [rsp+40h] [rbp-20h] BYREF
  __int64 v35; // [rsp+50h] [rbp-10h]
  void *v36; // [rsp+90h] [rbp+30h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  if ( (*((_QWORD *)a1 + 2) - v3) >> 4 < a3 )
  {
    v7 = (v3 - *(_QWORD *)a1) >> 4;
    v8 = v7 + a3;
    if ( v8 >= v7 )
    {
      v24 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - *(_QWORD *)a1) >> 4, v8);
      v25 = operator new[](saturated_mul(v24, 0x10uLL));
      v26 = *((_QWORD *)a1 + 1);
      v27 = *(char **)a1;
      *(_QWORD *)&v32 = v25;
      v28 = v25;
      *((_QWORD *)&v32 + 1) = v7;
      v34 = v32;
      v35 = 0LL;
      std::uninitialized_move<std::move_iterator<D2D_RECT_F *>,stdext::checked_array_iterator<D2D_RECT_F *>>(
        (__int64)&v32,
        v27,
        v26,
        &v34,
        (__int64)v25,
        v7,
        0LL);
      v29 = *(char **)a1;
      v30 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
      v36 = 0LL;
      *(_QWORD *)a1 = v28;
      if ( v30 )
      {
        v29 = 0LL;
      }
      operator delete(v29);
      v31 = *(_QWORD *)a1 + 16 * v24;
      *((_QWORD *)a1 + 1) = *(_QWORD *)a1 + 16 * v7;
      *((_QWORD *)a1 + 2) = v31;
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>(&v36);
    }
    else
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
  }
  v9 = *(char **)a1;
  v10 = (_OWORD *)*((_QWORD *)a1 + 1);
  v11 = ((__int64)v10 - *(_QWORD *)a1) >> 4;
  v12 = v11 - a2;
  v13 = 16 * v11 + *(_QWORD *)a1;
  if ( a3 && (!v13 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_14;
  }
  v14 = ((__int64)(*((_QWORD *)a1 + 1) - *(_QWORD *)a1) >> 4) - a2;
  if ( a3 < v12 )
  {
    v14 = a3;
  }
  v15 = &v10[-v14];
  if ( v10 != v15 )
  {
    v19 = v10 - 1;
    v20 = (_OWORD *)(16 * a3 + v13);
    v21 = a3;
    if ( v13 )
    {
      while ( v21 )
      {
        --v21;
        --v20;
        if ( v21 >= a3 )
        {
          break;
        }
        *v20 = *v19;
        if ( v19 == v15 )
        {
          goto LABEL_10;
        }
        --v19;
      }
    }
    goto LABEL_14;
  }
LABEL_10:
  if ( v12 > a3 )
  {
    if ( !v11 || v9 && v11 >= 0 )
    {
      *((_QWORD *)&v32 + 1) = v11;
      v33 = v11;
      v16 = 16 * a2;
      v17 = 16 * a3;
      *(_QWORD *)&v32 = v9;
      v22 = 16 * v11 - v17 - v16;
      v23 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
              &v32,
              -(v22 >> 4));
      memmove_0((void *)(v23 - v22), &v9[v16], v22);
      goto LABEL_12;
    }
LABEL_14:
    _invalid_parameter_noinfo_noreturn();
  }
  v16 = 16 * a2;
  v17 = 16 * a3;
LABEL_12:
  *((_QWORD *)a1 + 1) += v17;
  return &v9[v16];
}
