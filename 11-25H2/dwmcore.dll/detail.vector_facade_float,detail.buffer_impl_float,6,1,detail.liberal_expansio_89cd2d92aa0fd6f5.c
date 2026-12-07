/*
 * XREFs of ?push_back@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBM@Z
 * Callers:
 *     ??$ComputeTexPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@V12@@CoordMap@@QEBAXHV?$span@$$CBM$0?0@gsl@@0AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@1M@Z
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@_J@Z
 *     ??$move@V?$move_iterator@PEAW4Type@IRenderTarget@@@std@@V?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4Type@IRenderTarget@@@stdext@@V?$move_iterator@PEAW4Type@IRenderTarget@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memmove_0
 */

__int64 __fastcall detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::push_back(
        detail::liberal_expansion_policy *a1,
        unsigned int *a2)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  _DWORD *v5; // rsi
  unsigned __int64 v7; // rbp
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // r10
  _DWORD *v11; // r9
  __int64 v12; // rax
  _DWORD *v13; // r11
  __int64 result; // rax
  signed __int64 v15; // rdi
  __int64 v16; // rax
  _DWORD *v17; // r8
  __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  LPVOID v20; // rax
  __int64 v21; // r8
  _DWORD *v22; // rdx
  LPVOID v23; // rbx
  _DWORD *v24; // rcx
  bool v25; // zf
  __int64 v26; // rax
  __int128 v27; // [rsp+20h] [rbp-58h] BYREF
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int128 v29; // [rsp+40h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-28h]

  v3 = *((_QWORD *)a1 + 1);
  v5 = *(_DWORD **)a1;
  v7 = (v3 - *(_QWORD *)a1) >> 2;
  if ( (*((_QWORD *)a1 + 2) - v3) >> 2 )
  {
    goto LABEL_2;
  }
  if ( v7 + 1 >= v7 )
  {
    v19 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v5) >> 2, v7 + 1);
    v20 = operator new[](saturated_mul(v19, 4uLL));
    v21 = *((_QWORD *)a1 + 1);
    v22 = *(_DWORD **)a1;
    *(_QWORD *)&v27 = v20;
    *((_QWORD *)&v27 + 1) = v7;
    v23 = v20;
    v28 = 0LL;
    v29 = v27;
    v30 = 0LL;
    std::move<std::move_iterator<enum IRenderTarget::Type *>,stdext::checked_array_iterator<enum IRenderTarget::Type *>>(
      (__int64)&v27,
      v22,
      v21,
      &v29,
      (__int64)v20);
    v24 = *(_DWORD **)a1;
    v25 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v23;
    if ( v25 )
    {
      v24 = 0LL;
    }
    operator delete(v24);
    v5 = *(_DWORD **)a1;
    v3 = *(_QWORD *)a1 + 4 * v7;
    v26 = *(_QWORD *)a1 + 4 * v19;
    *((_QWORD *)a1 + 1) = v3;
    *((_QWORD *)a1 + 2) = v26;
LABEL_2:
    v8 = (v3 - (__int64)v5) >> 2;
    v9 = v8 - v7;
    v10 = 4 * v8;
    v11 = &v5[v8];
    if ( !v11 )
    {
      goto LABEL_8;
    }
    v2 = 1LL;
    v12 = ((v3 - (__int64)v5) >> 2) - v7;
    if ( v9 > 1 )
    {
      v12 = 1LL;
    }
    v13 = (_DWORD *)(v3 - 4 * v12);
    if ( (_DWORD *)v3 == v13 )
    {
      goto LABEL_6;
    }
    goto LABEL_15;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_15:
  v17 = (_DWORD *)(v3 - 4);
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
      *((_QWORD *)&v27 + 1) = v8;
      v28 = v8;
      *(_QWORD *)&v27 = v5;
      v15 = v10 - 4 * v7 - 4;
      v16 = std::_Get_unwrapped_n<stdext::checked_array_iterator<enum IRenderTarget::Type *> &,__int64>(
              &v27,
              -(v15 >> 2));
      memmove_0((void *)(v16 - v15), &v5[v7], v15);
      goto LABEL_7;
    }
LABEL_8:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_7:
  result = *a2;
  *((_QWORD *)a1 + 1) += 4LL;
  v5[v7] = result;
  return result;
}
