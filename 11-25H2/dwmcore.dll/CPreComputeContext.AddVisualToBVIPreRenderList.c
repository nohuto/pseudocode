/*
 * XREFs of ?AddVisualToBVIPreRenderList@CPreComputeContext@@AEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAPEAVCVisual@@@std@@V?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVCVisual@@@stdext@@V?$move_iterator@PEAPEAVCVisual@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CPreComputeContext::AddVisualToBVIPreRenderList(CPreComputeContext *this, struct CVisual *a2)
{
  __int64 v2; // rax
  _QWORD *v4; // r14
  CResource **v5; // rcx
  _QWORD *v6; // r10
  __int64 *v7; // rdx
  char *v8; // rdi
  __int128 *v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // r9
  __int64 v12; // rax
  __int64 i; // rsi
  __int64 v14; // rax
  char *v15; // rdi
  __int64 v16; // rbx
  _QWORD *v17; // r8
  __int64 v18; // rbx
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  unsigned __int64 v21; // rdx
  _QWORD *v22; // r11
  __int64 v23; // rcx
  _QWORD *v24; // r9
  __int64 v25; // r8
  __int64 v26; // rax
  _BYTE *v27; // rdx
  __int64 m; // rcx
  CResource ***v29; // rcx
  CResource *n; // rax
  HANDLE ProcessHeap; // rax
  int *v32; // r8
  unsigned int v33; // edx
  _BYTE *v34; // rcx
  unsigned int j; // eax
  __int64 v36; // rcx
  int *v37; // rcx
  CResource *k; // rax
  __int64 v39; // rbx
  _QWORD *v40; // r8
  unsigned __int64 v41; // rdi
  LPVOID v42; // rax
  __int64 v43; // r8
  const void *v44; // rdx
  LPVOID v45; // rbx
  _QWORD *v46; // rcx
  __int128 v47; // [rsp+20h] [rbp-49h] BYREF
  __int64 v48; // [rsp+30h] [rbp-39h]
  __int128 v49; // [rsp+40h] [rbp-29h] BYREF
  __int64 v50; // [rsp+50h] [rbp-19h]
  LPVOID lpMem; // [rsp+60h] [rbp-9h]
  char *v52; // [rsp+68h] [rbp-1h]
  __int64 *v53; // [rsp+70h] [rbp+7h]
  __int128 v54; // [rsp+78h] [rbp+Fh] BYREF
  char v55; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v56; // [rsp+98h] [rbp+2Fh] BYREF

  v2 = *(_QWORD *)this;
  *(_QWORD *)&v47 = 0LL;
  v4 = *(_QWORD **)(v2 + 328);
  lpMem = &v54;
  *((_QWORD *)&v47 + 1) = v4;
  v53 = &v56;
  v52 = &v55;
  v54 = v47;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*v4 + 184LL))(v4) )
  {
    goto LABEL_43;
  }
  v6 = (_QWORD *)((char *)a2 + 328);
LABEL_3:
  if ( !v6 )
  {
    goto LABEL_53;
  }
  v7 = (__int64 *)v6[18];
  v8 = v52;
  v9 = (__int128 *)lpMem;
  while ( 1 )
  {
    if ( v7 == (__int64 *)v6[19] )
    {
      i = 0LL;
      goto LABEL_15;
    }
    v5 = *(CResource ***)(*v7 + 2040);
    v10 = *(_QWORD *)(*v7 + 2032);
    if ( (CResource **)((char *)v5 - v10) == (CResource **)(v52 - (_BYTE *)lpMem) )
    {
      break;
    }
LABEL_74:
    ++v7;
  }
  v11 = lpMem;
  v12 = v10 - (_QWORD)lpMem;
  while ( (_QWORD *)((char *)v11 + v12) != v5 )
  {
    if ( *(_QWORD *)((char *)v11 + v12) != *v11 || *(_QWORD *)((char *)v11 + v12 + 8) != v11[1] )
    {
      goto LABEL_74;
    }
    v11 += 2;
  }
  v5 = *(CResource ***)(v6[31] + 24LL);
  *(_QWORD *)(*v7 + 2192) = v5[116];
  for ( i = *v7; ; i = 0LL )
  {
    v9 = (__int128 *)lpMem;
    v8 = v52;
LABEL_15:
    v14 = (v8 - (char *)v9) >> 4;
    if ( v14 )
    {
      v52 = &v8[-16 * v14];
    }
    lpMem = 0LL;
    if ( v9 != &v54 && v9 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    if ( i && *(_QWORD *)(i + 136) != v4[9] )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*v4 + 184LL))(v4) )
      {
        v15 = (char *)a2 + 328;
LABEL_24:
        if ( v15 )
        {
          v5 = (CResource **)*((_QWORD *)v15 + 18);
          v16 = (__int64)(*((_QWORD *)v15 + 19) - (_QWORD)v5) >> 3;
          if ( v16 )
          {
            v39 = v16;
            std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
              v5,
              &v5[v39]);
            *((_QWORD *)v15 + 19) -= v39 * 8;
          }
        }
      }
      else
      {
        v32 = (int *)*((_QWORD *)a2 + 29);
        if ( *v32 < 0 )
        {
          v33 = v32[1];
          v34 = v32 + 2;
          for ( j = 0; j < v33; ++v34 )
          {
            if ( *v34 == 1 )
            {
              break;
            }
            ++j;
          }
          v36 = (unsigned int)v32[1];
          v37 = j >= (unsigned int)v36 ? 0LL : (int *)((char *)v32 + 8LL * j - (((_BYTE)v36 + 15) & 7) + v36 + 15);
          v5 = *(CResource ***)v37;
          if ( v5 )
          {
            for ( k = *v5; k != (CResource *)v5; k = *(CResource **)k )
            {
              v15 = (char *)k - 352;
              if ( *((_QWORD **)k + 4) == v4 )
              {
                goto LABEL_24;
              }
            }
          }
        }
      }
    }
    v17 = (_QWORD *)v4[649];
    v18 = v4[648];
    v19 = ((__int64)v17 - v18) >> 3;
    if ( (__int64)(v4[650] - (_QWORD)v17) >> 3 )
    {
      break;
    }
    if ( v19 + 1 >= v19 )
    {
      v41 = detail::liberal_expansion_policy::expand(
              (detail::liberal_expansion_policy *)v5,
              (v4[650] - v18) >> 3,
              v19 + 1);
      v42 = operator new[](saturated_mul(v41, 8uLL));
      v43 = v4[649];
      v44 = (const void *)v4[648];
      *(_QWORD *)&v47 = v42;
      v45 = v42;
      *((_QWORD *)&v47 + 1) = v19;
      v48 = 0LL;
      v49 = v47;
      v50 = 0LL;
      std::uninitialized_move<std::move_iterator<CVisual * *>,stdext::checked_array_iterator<CVisual * *>>(
        (__int64)&v47,
        v44,
        v43,
        &v49);
      v46 = (_QWORD *)v4[648];
      v4[648] = v45;
      if ( v46 == v4 + 651 )
      {
        v46 = 0LL;
      }
      operator delete(v46);
      v18 = v4[648];
      v17 = (_QWORD *)(v18 + 8 * v19);
      v4[649] = v17;
      v4[650] = v18 + 8 * v41;
      break;
    }
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
LABEL_43:
    v25 = *((_QWORD *)a2 + 29);
    if ( *(int *)v25 < 0 )
    {
      v26 = *(unsigned int *)(v25 + 4);
      v27 = (_BYTE *)(v25 + 8);
      for ( m = 0LL; (unsigned int)m < (unsigned int)v26; ++v27 )
      {
        if ( *v27 == 1 )
        {
          break;
        }
        m = (unsigned int)(m + 1);
      }
      v29 = (unsigned int)m >= (unsigned int)v26
          ? 0LL
          : (CResource ***)(v26 + 15 + v25 + 8 * m - (((_BYTE)v26 + 15) & 7));
      v5 = *v29;
      if ( v5 )
      {
        for ( n = *v5; n != (CResource *)v5; n = *(CResource **)n )
        {
          v6 = (_QWORD *)((char *)n - 352);
          if ( *((_QWORD **)n + 4) == v4 )
          {
            goto LABEL_3;
          }
        }
      }
    }
LABEL_53:
    ;
  }
  v20 = ((__int64)v17 - v18) >> 3;
  v21 = v20 - v19;
  v22 = (_QWORD *)(v18 + 8 * v20);
  if ( !v22 )
  {
    goto LABEL_35;
  }
  v23 = (((__int64)v17 - v18) >> 3) - v19;
  if ( v21 > 1 )
  {
    v23 = 1LL;
  }
  v24 = &v17[-v23];
  if ( v17 != v24 )
  {
    v40 = v17 - 1;
    *v22 = *v40;
    if ( v40 != v24 )
    {
LABEL_35:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v21 > 1 )
  {
    if ( v20 && (!v18 || v20 < 0) )
    {
      goto LABEL_35;
    }
    if ( (__int64)(8 * v20 - 8 * v19 - 8) >> 3 <= 0 )
    {
      if ( (__int64)(8 * v20 - 8 * v19 - 8) >> 3 < 0 )
      {
        goto LABEL_35;
      }
    }
    else if ( v20 < (unsigned __int64)((__int64)(8 * v20 - 8 * v19 - 8) >> 3) )
    {
      goto LABEL_35;
    }
    memmove_0((void *)(v18 + 8 * v20 - (8 * v20 - 8 * v19 - 8)), (const void *)(v18 + 8 * v19), 8 * v20 - 8 * v19 - 8);
  }
  v4[649] += 8LL;
  *(_QWORD *)(v18 + 8 * v19) = a2;
}
