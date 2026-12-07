/*
 * XREFs of ?push_back@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCVisual@@@Z
 * Callers:
 *     ?CalcAncestorTransforms@CVisualTree@@AEBAJPEBVCVisual@@@Z
 *     ?CalcTransform@CPreWalkVisual@@AEAAXPEAVCVisual@@PEBVCVisualTree@@_K@Z
 *     ?DirtyBoundsForTransformParentChild@CPreWalkVisual@@CAXPEAVCVisual@@PEBVCVisualTree@@@Z
 *     ?EnsureAncestorTransforms_Legacy@CVisualTree@@AEBAJPEBVCVisual@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@_J@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::push_back(
        detail::liberal_expansion_policy *a1,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbp
  LPVOID v10; // rax
  _QWORD *v11; // rbx
  signed __int64 v12; // rdi
  LPVOID v13; // rsi
  void *v14; // rax
  _QWORD *v15; // rcx
  bool v16; // zf
  __int64 v17; // r8
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdi
  __int64 v21; // rax
  _QWORD *v22; // r10
  __int64 result; // rax
  _QWORD *v24; // r9
  __int128 v25; // [rsp+20h] [rbp-68h]
  __int128 v26; // [rsp+40h] [rbp-48h] BYREF
  __int64 v27; // [rsp+50h] [rbp-38h]

  v2 = *((_QWORD *)a1 + 1);
  v4 = *((_QWORD *)a1 + 2);
  v5 = *(_QWORD **)a1;
  v7 = (v2 - *(_QWORD *)a1) >> 3;
  if ( !((v4 - v2) >> 3) )
  {
    v8 = v7 + 1;
    if ( v7 + 1 < v7 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v9 = detail::liberal_expansion_policy::expand(a1, (v4 - (__int64)v5) >> 3, v8);
    v10 = operator new[](saturated_mul(v9, 8uLL));
    v11 = *(_QWORD **)a1;
    *(_QWORD *)&v25 = v10;
    v12 = *((_QWORD *)a1 + 1) - *(_QWORD *)a1;
    *((_QWORD *)&v25 + 1) = v7;
    v13 = v10;
    v26 = v25;
    v27 = 0LL;
    v14 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CVisual * *> &,__int64>(&v26, v12 >> 3);
    memmove_0(v14, v11, v12);
    v15 = *(_QWORD **)a1;
    v16 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v13;
    if ( v16 )
    {
      v15 = 0LL;
    }
    operator delete(v15);
    v5 = *(_QWORD **)a1;
    v2 = *(_QWORD *)a1 + 8 * v7;
    *((_QWORD *)a1 + 2) = *(_QWORD *)a1 + 8 * v9;
    *((_QWORD *)a1 + 1) = v2;
  }
  v17 = (v2 - (__int64)v5) >> 3;
  v18 = v17 - v7;
  v19 = 8 * v17;
  v20 = &v5[v17];
  if ( !v20 )
  {
    goto LABEL_14;
  }
  v21 = ((v2 - (__int64)v5) >> 3) - v7;
  if ( v18 > 1 )
  {
    v21 = 1LL;
  }
  v22 = (_QWORD *)(v2 - 8 * v21);
  if ( (_QWORD *)v2 != v22 )
  {
    v24 = (_QWORD *)(v2 - 8);
    *v20 = *v24;
    if ( v24 != v22 )
    {
LABEL_14:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v18 > 1 )
  {
    if ( v17 && (!v5 || v17 < 0) )
    {
      goto LABEL_14;
    }
    if ( (__int64)(v19 - 8 * v7 - 8) >> 3 <= 0 )
    {
      if ( (__int64)(v19 - 8 * v7 - 8) >> 3 < 0 )
      {
        goto LABEL_14;
      }
    }
    else if ( v17 < (unsigned __int64)((__int64)(v19 - 8 * v7 - 8) >> 3) )
    {
      goto LABEL_14;
    }
    memmove_0((char *)v5 + 8 - -8LL * v7, &v5[v7], v19 - 8 * v7 - 8);
  }
  *((_QWORD *)a1 + 1) += 8LL;
  result = *a2;
  v5[v7] = *a2;
  return result;
}
