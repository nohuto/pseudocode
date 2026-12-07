/*
 * XREFs of ?push_back@?$vector_facade@PEBVCVisualTree@@V?$buffer_impl@PEBVCVisualTree@@$07$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEBVCVisualTree@@@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@stdext@@_J@Z
 *     ??$uninitialized_copy@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@std@@V?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCBlurredBackdropCache@@@stdext@@V?$move_iterator@PEAPEAVCBlurredBackdropCache@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<CVisualTree const *,detail::buffer_impl<CVisualTree const *,8,1,detail::liberal_expansion_policy>>::push_back(
        detail::liberal_expansion_policy *a1,
        __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  _QWORD *v5; // r14
  unsigned __int64 v7; // rbp
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // r10
  _QWORD *v11; // r9
  __int64 v12; // rcx
  _QWORD *v13; // r11
  __int64 result; // rax
  signed __int64 v15; // rdi
  __int64 v16; // rax
  _QWORD *v17; // r8
  __int64 v18; // rbx
  unsigned __int64 v19; // rsi
  LPVOID v20; // rax
  __int64 v21; // r8
  _QWORD *v22; // rdx
  void *v23; // rdi
  LPVOID v24; // rbx
  _QWORD *v25; // rdx
  bool v26; // zf
  __int128 v27; // [rsp+20h] [rbp-58h] BYREF
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int128 v29; // [rsp+40h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-28h]

  v3 = *((_QWORD *)a1 + 1);
  v5 = *(_QWORD **)a1;
  v7 = (v3 - *(_QWORD *)a1) >> 3;
  if ( (*((_QWORD *)a1 + 2) - v3) >> 3 )
  {
    goto LABEL_2;
  }
  if ( v7 + 1 >= v7 )
  {
    v19 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v5) >> 3, v7 + 1);
    v20 = operator new[](saturated_mul(v19, 8uLL));
    v21 = *((_QWORD *)a1 + 1);
    v22 = *(_QWORD **)a1;
    *(_QWORD *)&v27 = v20;
    v23 = 0LL;
    *((_QWORD *)&v27 + 1) = v7;
    v24 = v20;
    v29 = v27;
    v30 = 0LL;
    std::uninitialized_copy<std::move_iterator<CBlurredBackdropCache * *>,stdext::checked_array_iterator<CBlurredBackdropCache * *>>(
      (__int64)&v27,
      v22,
      v21,
      &v29,
      (__int64)v20,
      v7,
      0LL);
    v25 = *(_QWORD **)a1;
    v26 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v24;
    if ( !v26 )
    {
      v23 = v25;
    }
    operator delete(v23);
    v5 = *(_QWORD **)a1;
    v3 = *(_QWORD *)a1 + 8 * v7;
    *((_QWORD *)a1 + 2) = *(_QWORD *)a1 + 8 * v19;
    *((_QWORD *)a1 + 1) = v3;
LABEL_2:
    v8 = (v3 - (__int64)v5) >> 3;
    v9 = v8 - v7;
    v10 = 8 * v8;
    v11 = &v5[v8];
    if ( !v11 )
    {
      goto LABEL_8;
    }
    v2 = 1LL;
    v12 = ((v3 - (__int64)v5) >> 3) - v7;
    if ( v9 > 1 )
    {
      v12 = 1LL;
    }
    v13 = (_QWORD *)(v3 - 8 * v12);
    if ( (_QWORD *)v3 == v13 )
    {
      goto LABEL_6;
    }
    goto LABEL_15;
  }
  v8 = std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_15:
  v17 = (_QWORD *)(v3 - 8);
  v18 = v2 - 1;
  while ( 1 )
  {
    v11[v18] = *v17;
    if ( v17 == v13 )
    {
      break;
    }
    --v17;
    if ( v18 )
    {
      if ( !--v18 )
      {
        continue;
      }
    }
    goto LABEL_8;
  }
LABEL_6:
  if ( v9 > 1 )
  {
    if ( !v8 || v5 && v8 >= 0 )
    {
      *(_QWORD *)&v27 = v5;
      *((_QWORD *)&v27 + 1) = v8;
      v28 = v8;
      v15 = v10 - 8 * v7 - 8;
      v16 = std::_Get_unwrapped_n<stdext::checked_array_iterator<std::unique_ptr<CCachedImageProducer::CCachedRealization> *> &,__int64>(
              &v27,
              -(v15 >> 3));
      memmove_0((void *)(v16 - v15), &v5[v7], v15);
      goto LABEL_7;
    }
LABEL_8:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_7:
  *((_QWORD *)a1 + 1) += 8LL;
  result = *a2;
  v5[v7] = *a2;
  return result;
}
