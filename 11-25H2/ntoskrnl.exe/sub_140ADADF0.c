/*
 * XREFs of sub_140ADADF0
 * Callers:
 *     sub_140977F60
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     StringCbLengthW
 */

__int64 __fastcall sub_140ADADF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v6; // rsi
  signed int v7; // ebx
  unsigned int *v8; // rcx
  unsigned int *v9; // rax
  unsigned int i; // r8d
  __int64 v11; // r9
  unsigned int *v12; // rdx
  __int64 *v13; // rbp
  __int64 v14; // rbp
  unsigned int *v15; // rax
  unsigned int j; // r8d
  __int64 v17; // r9
  unsigned int *v18; // rdx
  unsigned int *v19; // rax
  bool v20; // cc
  unsigned int v21; // r13d
  unsigned int k; // r9d
  unsigned __int64 v23; // r8
  unsigned int *v24; // rdx
  const wchar_t *v25; // r15
  __int64 v26; // r11
  unsigned int v27; // ecx
  size_t v28; // r12
  PVOID Pool2; // rax
  void *v30; // rdi
  const wchar_t *v31; // rax
  unsigned int m; // r8d
  size_t v33; // rdx
  const wchar_t *v34; // rcx
  const void *v35; // r15
  __int64 v36; // r11
  unsigned int v37; // ecx
  size_t v38; // r12
  PVOID v39; // rax
  unsigned int *v40; // rdx
  unsigned int v41; // r15d
  unsigned int *v42; // rax
  unsigned int n; // r8d
  __int64 v44; // r13
  unsigned int *v45; // rcx
  unsigned int *v46; // r11
  _DWORD *v47; // rax
  unsigned int ii; // r8d
  __int64 v49; // r12
  _DWORD *v50; // rcx
  _DWORD *v51; // rax
  unsigned int jj; // r10d
  __int64 v53; // rbx
  unsigned int *v54; // rcx
  unsigned int *v55; // rdx
  int v56; // edx
  unsigned int v57; // ecx
  signed int v58; // r13d
  _DWORD *v59; // rax
  int v60; // r13d
  unsigned __int64 v61; // rdx
  unsigned int v62; // ecx
  int v63; // edx
  unsigned int v64; // eax
  unsigned int kk; // ecx
  unsigned int v66; // eax
  size_t pcbLength[9]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v70; // [rsp+B0h] [rbp+18h]

  v6 = 0LL;
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(unsigned int **)(a1 + 8);
  if ( !v8 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v9 = v8;
  for ( i = 0; ; ++i )
  {
    v11 = *v9;
    v12 = v9 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v12 < v9 )
    {
      return (unsigned int)-1073741675;
    }
    v9 = (unsigned int *)((char *)v12 + v11);
    if ( (unsigned int *)((char *)v12 + v11) < v12 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v12 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = 0LL;
  if ( (_DWORD)v11 )
  {
    v13 = (__int64 *)(v9 + 1);
  }
  if ( (_DWORD)v11 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v14 = *v13;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v15 = v8;
  for ( j = 0; ; ++j )
  {
    v17 = *v15;
    v18 = v15 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v18 < v15 )
    {
      return (unsigned int)-1073741675;
    }
    v15 = (unsigned int *)((char *)v18 + v17);
    if ( (unsigned int *)((char *)v18 + v17) < v18 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v18 < v15 )
  {
    return (unsigned int)-1073741675;
  }
  v19 = 0LL;
  if ( (_DWORD)v17 )
  {
    v19 = v18;
  }
  if ( (_DWORD)v17 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v20 = *(_DWORD *)a1 <= 5u;
  v21 = *v19;
  v70 = *v19;
  pcbLength[0] = 0LL;
  if ( v20 )
  {
    return (unsigned int)-1073741811;
  }
  for ( k = 0; ; ++k )
  {
    v23 = *v8;
    v24 = v8 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v24 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v24 + v23);
    v70 = v21;
    if ( (unsigned int *)((char *)v24 + v23) < v24 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v24 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v23 )
  {
    return (unsigned int)-1073741762;
  }
  v25 = (const wchar_t *)(v8 + 1);
  if ( (v23 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  if ( *((_WORD *)v24 + (v23 >> 1) - 1) )
  {
    return (unsigned int)-1073741762;
  }
  if ( StringCbLengthW(v25, *v8, pcbLength) < 0 )
  {
    return (unsigned int)-1073741762;
  }
  if ( pcbLength[0] + 2 != v26 )
  {
    return (unsigned int)-1073741762;
  }
  v27 = 2 * (pcbLength[0] >> 1) + 2;
  if ( 2 * (unsigned int)(pcbLength[0] >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  v28 = v27;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v27, ' SLS');
  v30 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v25, v28);
  v31 = *(const wchar_t **)(a1 + 8);
  pcbLength[0] = 0LL;
  if ( !v31 || *(_DWORD *)a1 <= 6u )
  {
    goto LABEL_79;
  }
  for ( m = 0; ; ++m )
  {
    v33 = *(unsigned int *)v31;
    v34 = v31 + 2;
    if ( m >= 6 )
    {
      break;
    }
    if ( v34 < v31 )
    {
      goto LABEL_95;
    }
    v31 = (const wchar_t *)((char *)v34 + v33);
    v70 = v21;
    if ( (const wchar_t *)((char *)v34 + v33) < v34 )
    {
      goto LABEL_95;
    }
  }
  if ( v34 < v31 )
  {
    goto LABEL_95;
  }
  if ( !(_DWORD)v33
    || (v35 = v31 + 2, (v33 & 1) != 0)
    || v34[(v33 >> 1) - 1]
    || StringCbLengthW(v34, v33, pcbLength) < 0
    || pcbLength[0] + 2 != v36
    || (v37 = 2 * (pcbLength[0] >> 1) + 2, 2 * (unsigned int)(pcbLength[0] >> 1) == -2) )
  {
    v7 = -1073741762;
    goto LABEL_96;
  }
  v38 = v37;
  v39 = ExAllocatePool2(POOL_FLAG_PAGED, v37, ' SLS');
  if ( !v39 )
  {
    goto LABEL_58;
  }
  v6 = v39;
  memmove(v39, v35, v38);
  v40 = *(unsigned int **)(a1 + 8);
  if ( !v40 || *(_DWORD *)a1 <= 7u )
  {
    goto LABEL_79;
  }
  v41 = v70;
  v42 = *(unsigned int **)(a1 + 8);
  for ( n = 0; ; ++n )
  {
    v44 = *v42;
    v45 = v42 + 1;
    if ( n >= 7 )
    {
      break;
    }
    if ( v45 < v42 )
    {
      goto LABEL_95;
    }
    v42 = (unsigned int *)((char *)v45 + v44);
    v70 = v41;
    if ( (unsigned int *)((char *)v45 + v44) < v45 )
    {
      goto LABEL_95;
    }
  }
  if ( v45 < v42 )
  {
    goto LABEL_95;
  }
  v46 = 0LL;
  if ( (_DWORD)v44 )
  {
    v46 = v42 + 1;
  }
  if ( *(_DWORD *)a1 <= 8u )
  {
    goto LABEL_79;
  }
  v47 = *(_DWORD **)(a1 + 8);
  for ( ii = 0; ; ++ii )
  {
    v49 = (unsigned int)*v47;
    v50 = v47 + 1;
    LODWORD(pcbLength[0]) = *v47;
    if ( ii >= 8 )
    {
      break;
    }
    if ( v50 < v47 )
    {
      goto LABEL_95;
    }
    v47 = (_DWORD *)((char *)v50 + v49);
    v70 = v41;
    if ( (_DWORD *)((char *)v50 + v49) < v50 )
    {
      goto LABEL_95;
    }
  }
  if ( v50 < v47 )
  {
    goto LABEL_95;
  }
  v51 = 0LL;
  if ( (_DWORD)v49 )
  {
    v51 = v50;
  }
  if ( *(_DWORD *)a1 <= 9u )
  {
LABEL_79:
    v7 = -1073741811;
    goto LABEL_96;
  }
  for ( jj = 0; ; ++jj )
  {
    v53 = *v40;
    v54 = v40 + 1;
    if ( jj >= 9 )
    {
      break;
    }
    if ( v54 < v40 )
    {
      goto LABEL_95;
    }
    v40 = (unsigned int *)((char *)v54 + v53);
    v70 = v41;
    LODWORD(pcbLength[0]) = v49;
    if ( (unsigned int *)((char *)v54 + v53) < v54 )
    {
      goto LABEL_95;
    }
  }
  if ( v54 < v40 )
  {
    goto LABEL_95;
  }
  v55 = 0LL;
  if ( (_DWORD)v53 )
  {
    v55 = v54;
  }
  if ( !qword_140FD93E8 )
  {
    v7 = -1073741637;
    goto LABEL_96;
  }
  v7 = guard_dispatch_icall_no_overrides(v70, v30, v6, v46, v44, v51, LODWORD(pcbLength[0]), v55, v53);
  if ( v7 >= 0 )
  {
    v56 = *(_DWORD *)(a2 + 32);
    if ( *(_DWORD *)(a2 + 16) < 0xFFFFFFD0 )
    {
      v57 = *(_DWORD *)(a2 + 16) + 52;
      v58 = v7;
      if ( v57 >= *(_DWORD *)(a2 + 16) + 48 )
      {
        v7 = v57 + v56 < v57 ? 0xC0000095 : 0;
        if ( v57 + v56 < v57 )
        {
          goto LABEL_96;
        }
        *(_DWORD *)(a4 + 4) = 20;
        v59 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
        v7 = 0;
        if ( !v59 )
        {
LABEL_58:
          v7 = -1073741801;
          goto LABEL_96;
        }
        *(_QWORD *)(a4 + 8) = v59;
        v60 = v58 | 0x10000000;
        *(_DWORD *)a4 = 0;
        if ( v59 + 1 >= v59 )
        {
          if ( (unsigned __int64)(v59 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
LABEL_102:
            v7 = -1073741789;
            goto LABEL_96;
          }
          *v59 = 4;
          v59[1] = v60;
          ++*(_DWORD *)a4;
          v61 = *(_QWORD *)(a4 + 8);
          if ( !v61 )
          {
            v62 = *(_DWORD *)(a4 + 4);
            v63 = -1;
            v64 = v62 + 12;
            if ( v62 + 12 >= v62 )
            {
              v63 = v62 + 12;
            }
            v7 = v64 < v62 ? 0xC0000095 : 0;
            *(_DWORD *)(a4 + 4) = v63;
            if ( v64 >= v62 )
            {
              ++*(_DWORD *)a4;
              v7 = 0;
            }
            goto LABEL_96;
          }
          for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
          {
            v66 = *(_DWORD *)v61 + 4;
            if ( *(_DWORD *)v61 >= 0xFFFFFFFC || v61 + v66 < v61 )
            {
              goto LABEL_95;
            }
            v61 += v66;
          }
          if ( v61 + 4 >= v61 )
          {
            if ( v61 + 12 <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
            {
              *(_DWORD *)v61 = 8;
              *(_QWORD *)(v61 + 4) = v14;
              ++*(_DWORD *)a4;
              goto LABEL_96;
            }
            goto LABEL_102;
          }
        }
      }
    }
LABEL_95:
    v7 = -1073741675;
  }
LABEL_96:
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v7;
}
