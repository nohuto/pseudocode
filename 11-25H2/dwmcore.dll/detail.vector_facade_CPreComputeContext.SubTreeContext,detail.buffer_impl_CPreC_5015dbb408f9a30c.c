/*
 * XREFs of ??$emplace_back@PEAVCVisualTree@@@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXPEAVCVisualTree@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@_J@Z
 *     ??$destruct_range@VSubTreeContext@CPreComputeContext@@@detail@@YAXPEAVSubTreeContext@CPreComputeContext@@0@Z
 *     ??0SubTreeContext@CPreComputeContext@@QEAA@$$QEAV01@@Z
 *     ??1CBspPreComputeHelper@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4SubTreeContext@CPreComputeContext@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_K@Z
 */

__int64 __fastcall detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::emplace_back<CVisualTree *>(
        __int64 a1,
        __int64 a2)
{
  CBspPreComputeHelper *v2; // rbx
  CBspPreComputeHelper *v3; // r12
  LPVOID v4; // r13
  __int64 v5; // rdx
  CBspPreComputeHelper *v6; // rdi
  __int64 v8; // rcx
  unsigned __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v12; // r12
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r13
  char *v16; // rbx
  char *v17; // r12
  __int64 v18; // rsi
  CBspPreComputeHelper *v19; // rsi
  CBspPreComputeHelper *j; // rbx
  void *v21; // r12
  void *v22; // r12
  HANDLE ProcessHeap; // rax
  HANDLE v24; // rax
  __int64 v25; // rcx
  __int64 result; // rax
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  LPVOID v30; // rax
  CBspPreComputeHelper *v31; // rcx
  bool v32; // zf
  __int64 v33; // rax
  __int64 i; // rsi
  __int64 v35; // rdx
  __int128 v36; // [rsp+20h] [rbp-40h] BYREF
  __int64 v37; // [rsp+30h] [rbp-30h]
  __int128 v38; // [rsp+40h] [rbp-20h] BYREF
  __int64 v39; // [rsp+50h] [rbp-10h]
  __int64 v40; // [rsp+A0h] [rbp+40h]

  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(CBspPreComputeHelper **)a1;
  v8 = *(_QWORD *)(a1 + 16);
  v9 = 0x2E8BA2E8BA2E8BA3LL * ((v5 - (__int64)v6) >> 5);
  if ( !(0x2E8BA2E8BA2E8BA3LL * ((v8 - v5) >> 5)) )
  {
    v27 = v9 + 1;
    v28 = 0x2E8BA2E8BA2E8BA3LL * ((v8 - (__int64)v6) >> 5);
    if ( v9 + 1 < v9 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_35;
    }
    v29 = v28 >> 1;
    if ( v28 <= ~(v28 >> 1) && v28 + v29 >= v27 )
    {
      v27 = v28 + v29;
    }
    v30 = operator new[](saturated_mul(v27, 0x160uLL));
    v3 = *(CBspPreComputeHelper **)(a1 + 8);
    v2 = *(CBspPreComputeHelper **)a1;
    v4 = v30;
    v37 = 0LL;
    *(_QWORD *)&v36 = v30;
    v39 = 0LL;
    *((_QWORD *)&v36 + 1) = v9;
    v38 = v36;
    v6 = (CBspPreComputeHelper *)(std::_Get_unwrapped_n<stdext::checked_array_iterator<CPreComputeContext::SubTreeContext *> &,__int64>(
                                    &v38,
                                    0x2E8BA2E8BA2E8BA3LL * ((v3 - v2) >> 5))
                                - (_QWORD)v2);
    while ( v2 != v3 )
    {
LABEL_35:
      CPreComputeContext::SubTreeContext::SubTreeContext((CBspPreComputeHelper *)((char *)v2 + (_QWORD)v6), (__int64)v2);
      v2 = (CBspPreComputeHelper *)((char *)v2 + 352);
    }
    detail::destruct_range<CPreComputeContext::SubTreeContext>(
      *(CBspPreComputeHelper **)a1,
      *(CBspPreComputeHelper **)(a1 + 8));
    v31 = *(CBspPreComputeHelper **)a1;
    v32 = *(_QWORD *)a1 == a1 + 24;
    *(_QWORD *)a1 = v4;
    if ( v32 )
    {
      v31 = 0LL;
    }
    operator delete(v31);
    v6 = *(CBspPreComputeHelper **)a1;
    v5 = *(_QWORD *)a1 + 352 * v9;
    *(_QWORD *)(a1 + 8) = v5;
    *(_QWORD *)(a1 + 16) = (char *)v6 + 352 * v27;
  }
  v37 = 0LL;
  v10 = 0x2E8BA2E8BA2E8BA3LL * ((v5 - (__int64)v6) >> 5);
  v39 = 0LL;
  *((_QWORD *)&v36 + 1) = 1LL;
  v11 = 32 * ((v5 - (__int64)v6) >> 5);
  v12 = v10 - v9;
  v40 = v11;
  *(_QWORD *)&v36 = (char *)v6 + v11;
  if ( !(CBspPreComputeHelper *)((char *)v6 + v11) )
  {
    goto LABEL_23;
  }
  v39 = 1LL;
  v13 = 0x2E8BA2E8BA2E8BA3LL * ((v5 - (__int64)v6) >> 5) - v9;
  if ( v12 > 1 )
  {
    v13 = 1LL;
  }
  v14 = 352 * v13;
  v37 = 1LL;
  v15 = v5 - v14;
  if ( v5 != v5 - v14 )
  {
    v33 = v37;
    for ( i = 1LL; ; v33 = i )
    {
      v35 = v5 - 352;
      if ( !i )
      {
        goto LABEL_23;
      }
      i = v33 - 1;
      if ( (unsigned __int64)(v33 - 1) >= *((_QWORD *)&v36 + 1) )
      {
        goto LABEL_23;
      }
      CPreComputeContext::SubTreeContext::SubTreeContext((CBspPreComputeHelper *)(v36 + 352 * i), v35);
      if ( v5 == v15 )
      {
        break;
      }
    }
    v11 = v40;
  }
  if ( v12 > 1 )
  {
    if ( !v10 || v6 && v10 >= 0 )
    {
      *((_QWORD *)&v36 + 1) = v10;
      v37 = v10;
      v16 = (char *)v6 + v11 - 352;
      *(_QWORD *)&v36 = v6;
      v17 = (char *)v6 + 352 * v9;
      v18 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CPreComputeContext::SubTreeContext *> &,__int64>(
              &v36,
              0xD1745D1745D1745DuLL * ((v16 - v17) >> 5))
          - (_QWORD)v16;
      while ( v17 != v16 )
      {
        v16 -= 352;
        CPreComputeContext::SubTreeContext::operator=((__int64)&v16[v18], (__int64)v16);
      }
      goto LABEL_13;
    }
LABEL_23:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_13:
  v19 = (CBspPreComputeHelper *)((char *)v6 + 352 * v9 + 352);
  if ( (CBspPreComputeHelper *)((char *)v6 + v40) < v19 )
  {
    v19 = (CBspPreComputeHelper *)((char *)v6 + v40);
  }
  for ( j = (CBspPreComputeHelper *)((char *)v6 + 352 * v9); j != v19; j = (CBspPreComputeHelper *)((char *)j + 352) )
  {
    v21 = (void *)*((_QWORD *)j + 37);
    if ( v21 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v21);
    }
    v22 = (void *)*((_QWORD *)j + 34);
    if ( v22 )
    {
      v24 = GetProcessHeap();
      HeapFree(v24, 0, v22);
    }
    CBspPreComputeHelper::~CBspPreComputeHelper(j);
  }
  *(_QWORD *)(a1 + 8) += 352LL;
  v25 = 352 * v9;
  *(_QWORD *)((char *)v6 + v25 + 8) = 0LL;
  result = a2 + 112;
  *(_QWORD *)((char *)v6 + v25 + 16) = 0LL;
  *(_QWORD *)((char *)v6 + v25) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 32) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 40) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 24) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 56) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 64) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 48) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 80) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 88) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 72) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 104) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 112) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 96) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 128) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 136) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 120) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 152) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 160) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 144) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 176) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 184) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 168) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 200) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 208) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 192) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 224) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 232) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 216) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 248) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 256) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 240) = 0LL;
  *(_DWORD *)((char *)v6 + v25 + 264) = 0;
  *(_QWORD *)((char *)v6 + v25 + 280) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 288) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 272) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 304) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 312) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 296) = 0LL;
  *(_QWORD *)((char *)v6 + v25 + 336) = 0LL;
  *(_WORD *)((char *)v6 + v25 + 344) = 0;
  *(_QWORD *)((char *)v6 + v25 + 320) = a2 + 112;
  *(_QWORD *)((char *)v6 + v25 + 328) = a2;
  return result;
}
