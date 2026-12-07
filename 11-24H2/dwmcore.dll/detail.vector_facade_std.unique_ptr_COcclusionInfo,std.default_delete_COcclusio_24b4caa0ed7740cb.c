/*
 * XREFs of ?push_back@?$vector_facade@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@_J@Z
 *     ??$_Move_backward_unchecked@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@std@@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@0@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@0@0PEAV10@@Z
 *     ??$destruct_range@V?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@detail@@YAXPEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@0@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@std@@V?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@stdext@@V?$move_iterator@PEAV?$unique_ptr@VCOcclusionInfo@@U?$default_delete@VCOcclusionInfo@@@std@@@std@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall detail::vector_facade<std::unique_ptr<COcclusionInfo>,detail::buffer_impl<std::unique_ptr<COcclusionInfo>,1,1,detail::liberal_expansion_policy>>::push_back(
        detail::liberal_expansion_policy *a1,
        __int64 *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // r13
  __int64 *v4; // r14
  CWindowOcclusionInfo *(__fastcall ****v5)(CWindowOcclusionInfo *, char); // rsi
  unsigned __int64 v6; // r15
  __int64 v8; // rcx
  __int64 *v9; // rbx
  CWindowOcclusionInfo **v10; // rax
  CWindowOcclusionInfo *(__fastcall ****v11)(CWindowOcclusionInfo *, char); // rdi
  CWindowOcclusionInfo *(__fastcall ****v12)(CWindowOcclusionInfo *, char); // rbx
  CWindowOcclusionInfo *(__fastcall ***v13)(CWindowOcclusionInfo *, char); // rcx
  CWindowOcclusionInfo *(__fastcall *v14)(CWindowOcclusionInfo *, char); // rax
  __int64 result; // rax
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 *v20; // r9
  __int64 v21; // r11
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rdi
  LPVOID v24; // rax
  __int64 *v25; // r8
  __int64 *v26; // rdx
  LPVOID v27; // rbx
  __int64 *v28; // rcx
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rax
  __int128 v32; // [rsp+20h] [rbp-40h] BYREF
  __int64 v33; // [rsp+30h] [rbp-30h]
  __int128 v34; // [rsp+40h] [rbp-20h] BYREF
  __int64 v35; // [rsp+50h] [rbp-10h]

  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v3 = a2;
  v4 = *(__int64 **)a1;
  v5 = 0LL;
  v6 = ((__int64)v2 - *(_QWORD *)a1) >> 3;
  if ( !((__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v2) >> 3) )
  {
    if ( v6 + 1 < v6 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_4;
    }
    v23 = detail::liberal_expansion_policy::expand(a1, (__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v4) >> 3, v6 + 1);
    v24 = operator new[](saturated_mul(v23, 8uLL));
    v25 = (__int64 *)*((_QWORD *)a1 + 1);
    v26 = *(__int64 **)a1;
    *(_QWORD *)&v32 = v24;
    v27 = v24;
    *((_QWORD *)&v32 + 1) = v6;
    v33 = 0LL;
    v34 = v32;
    v35 = 0LL;
    std::uninitialized_move<std::move_iterator<std::unique_ptr<COcclusionInfo> *>,stdext::checked_array_iterator<std::unique_ptr<COcclusionInfo> *>>(
      (__int64)&v32,
      v26,
      v25,
      &v34);
    detail::destruct_range<std::unique_ptr<COcclusionInfo>>(
      *(CWindowOcclusionInfo *(__fastcall *****)(CWindowOcclusionInfo *, char))a1,
      *((CWindowOcclusionInfo *(__fastcall *****)(CWindowOcclusionInfo *, char))a1 + 1));
    v28 = *(__int64 **)a1;
    v29 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v27;
    if ( v29 )
    {
      v28 = 0LL;
    }
    operator delete(v28);
    v4 = *(__int64 **)a1;
    v2 = (__int64 *)(*(_QWORD *)a1 + 8 * v6);
    v30 = *(_QWORD *)a1 + 8 * v23;
    *((_QWORD *)a1 + 1) = v2;
    *((_QWORD *)a1 + 2) = v30;
  }
  v33 = 0LL;
  v16 = 1LL;
  v8 = v2 - v4;
  *((_QWORD *)&v32 + 1) = 1LL;
  v17 = v8 - v6;
  v35 = 0LL;
  v5 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))&v4[v8];
  *(_QWORD *)&v32 = v5;
  if ( !v5 )
  {
    goto LABEL_16;
  }
  v35 = 1LL;
  v18 = v2 - v4 - v6;
  if ( v17 > 1 )
  {
    v18 = 1LL;
  }
  v33 = 1LL;
  v19 = 8 * v18;
  v20 = &v2[v19 / 0xFFFFFFFFFFFFFFF8uLL];
  if ( v2 != &v2[v19 / 0xFFFFFFFFFFFFFFF8uLL] )
  {
    v21 = v32;
    v22 = v33;
    do
    {
      --v2;
      if ( !v21 )
      {
        goto LABEL_16;
      }
      if ( !v16 )
      {
        goto LABEL_16;
      }
      v16 = v22 - 1;
      v22 = v16;
      if ( v16 >= *((_QWORD *)&v32 + 1) )
      {
        goto LABEL_16;
      }
      v31 = *v2;
      *v2 = 0LL;
      *(_QWORD *)(v21 + 8 * v16) = v31;
    }
    while ( v2 != v20 );
  }
  if ( v17 > 1 )
  {
    if ( !v8 )
    {
      goto LABEL_5;
    }
    if ( !v4 )
    {
LABEL_16:
      _invalid_parameter_noinfo_noreturn();
    }
LABEL_4:
    if ( v8 >= 0 )
    {
LABEL_5:
      v9 = &v4[v8];
      *((_QWORD *)&v32 + 1) = v8;
      v33 = v8;
      *(_QWORD *)&v32 = v4;
      v10 = (CWindowOcclusionInfo **)std::_Get_unwrapped_n<stdext::checked_array_iterator<CVisual * *> &,__int64>(
                                       &v32,
                                       -((__int64)(8 * v8 - 8 - 8 * v6) >> 3));
      std::_Move_backward_unchecked<std::move_iterator<std::unique_ptr<COcclusionInfo> *>,std::unique_ptr<COcclusionInfo> *>(
        (CWindowOcclusionInfo **)&v4[v6],
        (CWindowOcclusionInfo **)v9 - 1,
        v10);
      goto LABEL_6;
    }
    goto LABEL_16;
  }
LABEL_6:
  v11 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))&v4[v6 + 1];
  v12 = (CWindowOcclusionInfo *(__fastcall ****)(CWindowOcclusionInfo *, char))&v4[v6];
  if ( v5 < v11 )
  {
    v11 = v5;
  }
  if ( v12 != v11 )
  {
    do
    {
      v13 = *v12;
      if ( *v12 )
      {
        v14 = **v13;
        if ( v14 == CWindowOcclusionInfo::`vector deleting destructor' )
        {
          operator delete(v13);
        }
        else
        {
          v14((CWindowOcclusionInfo *)v13, 1);
        }
      }
      ++v12;
    }
    while ( v12 != v11 );
    v3 = a2;
  }
  *((_QWORD *)a1 + 1) += 8LL;
  result = *v3;
  *v3 = 0LL;
  v4[v6] = result;
  return result;
}
