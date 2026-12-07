/*
 * XREFs of sub_140A3E96C
 * Callers:
 *     sub_140977F60
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall sub_140A3E96C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v6; // rsi
  unsigned int *v7; // rcx
  unsigned int *v8; // rax
  unsigned int i; // r8d
  __int64 v10; // r9
  unsigned int *v11; // rdx
  unsigned int v12; // ebx
  unsigned int *v14; // rax
  __int64 v15; // rbp
  unsigned int *v16; // rax
  unsigned int j; // r8d
  __int64 v18; // r9
  unsigned int *v19; // rdx
  unsigned int *v20; // rax
  unsigned int v21; // r12d
  unsigned int k; // r9d
  unsigned __int64 v23; // rdx
  unsigned int *v24; // r8
  _WORD *v25; // rcx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rdx
  const void *v29; // r15
  unsigned __int64 v30; // rdx
  unsigned int v31; // ebx
  PVOID Pool2; // rax
  void *v33; // rdi
  unsigned int *v34; // rax
  unsigned int m; // r9d
  unsigned __int64 v36; // r8
  unsigned int *v37; // rdx
  _WORD *v38; // rcx
  unsigned __int64 v39; // rax
  const void *v40; // r15
  unsigned __int64 v41; // rdx
  unsigned int v42; // ebx
  PVOID v43; // rax
  unsigned int *v44; // rdx
  unsigned int *v45; // rax
  unsigned int n; // r10d
  __int64 v47; // r15
  unsigned int *v48; // rcx
  unsigned int *v49; // r11
  unsigned int ii; // r10d
  __int64 v51; // rbx
  unsigned int *v52; // rcx
  _DWORD *v53; // rax
  int v54; // r15d
  int v55; // edx
  unsigned int v56; // ecx
  _DWORD *v57; // rax
  int v58; // r15d
  int v59; // r8d
  unsigned __int64 v60; // rdx
  unsigned int jj; // ecx
  unsigned int v62; // eax
  unsigned __int64 v63; // rdx
  unsigned int kk; // ecx
  unsigned int v65; // eax
  unsigned int v66; // edx
  int v67; // eax
  unsigned int v68; // ecx
  unsigned int v69; // ecx
  unsigned int v70; // eax
  __int128 v72; // [rsp+48h] [rbp-40h] BYREF

  v6 = 0LL;
  v72 = 0LL;
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(unsigned int **)(a1 + 8);
  if ( !v7 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = v7;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = v8 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v11 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v11 + v10);
    if ( (unsigned int *)((char *)v11 + v10) < v11 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v11 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = 0LL;
  if ( (_DWORD)v10 )
  {
    v14 = v11;
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v15 = *(_QWORD *)v14;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v16 = v7;
  for ( j = 0; ; ++j )
  {
    v18 = *v16;
    v19 = v16 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v19 < v16 )
    {
      return (unsigned int)-1073741675;
    }
    v16 = (unsigned int *)((char *)v19 + v18);
    if ( (unsigned int *)((char *)v19 + v18) < v19 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v19 < v16 )
  {
    return (unsigned int)-1073741675;
  }
  v20 = 0LL;
  if ( (_DWORD)v18 )
  {
    v20 = v19;
  }
  if ( (_DWORD)v18 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v21 = *v20;
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  for ( k = 0; ; ++k )
  {
    v23 = *v7;
    v24 = v7 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v24 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v24 + v23);
    if ( (unsigned int *)((char *)v24 + v23) < v24 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v24 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v23 )
  {
    return (unsigned int)-1073741762;
  }
  v25 = v7 + 1;
  if ( (v23 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  v26 = v23;
  v27 = v23 >> 1;
  if ( v25[(v23 >> 1) - 1] || !v25 )
  {
    return (unsigned int)-1073741762;
  }
  v28 = v23 >> 1;
  v29 = v25;
  if ( !v27 )
  {
    goto LABEL_135;
  }
  do
  {
    if ( !*v25 )
    {
      break;
    }
    ++v25;
    --v27;
  }
  while ( v27 );
  if ( v27 )
  {
    v30 = v28 - v27;
  }
  else
  {
LABEL_135:
    v30 = 0LL;
  }
  if ( !v27 || 2 * v30 + 2 != v26 || 2 * (unsigned int)((2 * v30) >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  v31 = 2 * ((2 * v30) >> 1) + 2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v31, ' SLS');
  v33 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v29, v31);
  v34 = *(unsigned int **)(a1 + 8);
  if ( !v34 || *(_DWORD *)a1 <= 6u )
  {
    goto LABEL_130;
  }
  for ( m = 0; ; ++m )
  {
    v36 = *v34;
    v37 = v34 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v37 < v34 )
    {
      goto LABEL_51;
    }
    v34 = (unsigned int *)((char *)v37 + v36);
    if ( (unsigned int *)((char *)v37 + v36) < v37 )
    {
      goto LABEL_51;
    }
  }
  if ( v37 < v34 )
  {
    goto LABEL_51;
  }
  if ( !(_DWORD)v36 )
  {
    goto LABEL_133;
  }
  v38 = v34 + 1;
  if ( (v36 & 1) != 0 )
  {
    goto LABEL_133;
  }
  v39 = v36 >> 1;
  if ( *((_WORD *)v37 + (v36 >> 1) - 1) || !v37 )
  {
    goto LABEL_133;
  }
  v40 = v38;
  if ( !v39 )
  {
    goto LABEL_136;
  }
  do
  {
    if ( !*v38 )
    {
      break;
    }
    ++v38;
    --v39;
  }
  while ( v39 );
  if ( v39 )
  {
    v41 = (v36 >> 1) - v39;
  }
  else
  {
LABEL_136:
    v41 = 0LL;
  }
  if ( !v39 || 2 * v41 + 2 != v36 || 2 * (unsigned int)((2 * v41) >> 1) == -2 )
  {
LABEL_133:
    v12 = -1073741762;
    goto LABEL_52;
  }
  v42 = 2 * ((2 * v41) >> 1) + 2;
  v43 = ExAllocatePool2(POOL_FLAG_PAGED, v42, ' SLS');
  if ( !v43 )
  {
    goto LABEL_119;
  }
  v6 = v43;
  memmove(v43, v40, v42);
  v44 = *(unsigned int **)(a1 + 8);
  if ( !v44 || *(_DWORD *)a1 <= 7u )
  {
    goto LABEL_130;
  }
  v45 = *(unsigned int **)(a1 + 8);
  for ( n = 0; ; ++n )
  {
    v47 = *v45;
    v48 = v45 + 1;
    if ( n >= 7 )
    {
      break;
    }
    if ( v48 < v45 )
    {
      goto LABEL_51;
    }
    v45 = (unsigned int *)((char *)v48 + v47);
    if ( (unsigned int *)((char *)v48 + v47) < v48 )
    {
      goto LABEL_51;
    }
  }
  if ( v48 < v45 )
  {
    goto LABEL_51;
  }
  v49 = 0LL;
  if ( (_DWORD)v47 )
  {
    v49 = v45 + 1;
  }
  if ( *(_DWORD *)a1 <= 8u )
  {
LABEL_130:
    v12 = -1073741811;
    goto LABEL_52;
  }
  for ( ii = 0; ; ++ii )
  {
    v51 = *v44;
    v52 = v44 + 1;
    if ( ii >= 8 )
    {
      break;
    }
    if ( v52 < v44 )
    {
      goto LABEL_51;
    }
    v44 = (unsigned int *)((char *)v52 + v51);
    if ( (unsigned int *)((char *)v52 + v51) < v52 )
    {
      goto LABEL_51;
    }
  }
  if ( v52 < v44 )
  {
    goto LABEL_51;
  }
  v53 = 0LL;
  if ( (_DWORD)v51 )
  {
    v53 = v44 + 1;
  }
  if ( (_DWORD)v51 != 4 )
  {
    goto LABEL_131;
  }
  v54 = qword_140FD9388 ? guard_dispatch_icall_no_overrides(v21, v33, v6, v49, v47, *v53, &v72) : -1073700223;
  v55 = *(_DWORD *)(a2 + 32);
  if ( *(_DWORD *)(a2 + 16) >= 0xFFFFFFC0 )
  {
    goto LABEL_51;
  }
  v56 = *(_DWORD *)(a2 + 16) + 68;
  if ( v56 < *(_DWORD *)(a2 + 16) + 64 )
  {
    goto LABEL_51;
  }
  v12 = v56 + v55 < v56 ? 0xC0000095 : 0;
  if ( v56 + v55 >= v56 )
  {
    *(_DWORD *)(a4 + 4) = 40;
    v57 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, ' SLS');
    v12 = 0;
    if ( v57 )
    {
      *(_QWORD *)(a4 + 8) = v57;
      v58 = v54 | 0x10000000;
      *(_DWORD *)a4 = 0;
      if ( v57 + 1 >= v57 )
      {
        if ( (unsigned __int64)(v57 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
        {
          goto LABEL_131;
        }
        *v57 = 4;
        v57[1] = v58;
        ++*(_DWORD *)a4;
        v59 = -1;
        v60 = *(_QWORD *)(a4 + 8);
        if ( v60 )
        {
          for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
          {
            v62 = *(_DWORD *)v60 + 4;
            if ( *(_DWORD *)v60 >= 0xFFFFFFFC || v60 + v62 < v60 )
            {
              goto LABEL_51;
            }
            v60 += v62;
          }
          if ( v60 + 4 < v60 )
          {
            goto LABEL_51;
          }
          if ( v60 + 12 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            goto LABEL_131;
          }
          *(_DWORD *)v60 = 8;
          *(_QWORD *)(v60 + 4) = v15;
          ++*(_DWORD *)a4;
        }
        else
        {
          v66 = *(_DWORD *)(a4 + 4);
          v67 = -1;
          v68 = v66 + 12;
          if ( v66 + 12 >= v66 )
          {
            v67 = v66 + 12;
          }
          v12 = v68 < v66 ? 0xC0000095 : 0;
          *(_DWORD *)(a4 + 4) = v67;
          if ( v68 < v66 )
          {
            goto LABEL_52;
          }
          ++*(_DWORD *)a4;
          v12 = 0;
        }
        v63 = *(_QWORD *)(a4 + 8);
        if ( !v63 )
        {
          v69 = *(_DWORD *)(a4 + 4);
          v70 = v69 + 20;
          if ( v69 + 20 >= v69 )
          {
            v59 = v69 + 20;
          }
          v12 = v70 < v69 ? 0xC0000095 : 0;
          *(_DWORD *)(a4 + 4) = v59;
          if ( v70 >= v69 )
          {
            ++*(_DWORD *)a4;
            v12 = 0;
          }
          goto LABEL_52;
        }
        for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
        {
          v65 = *(_DWORD *)v63 + 4;
          if ( *(_DWORD *)v63 >= 0xFFFFFFFC || v63 + v65 < v63 )
          {
            goto LABEL_51;
          }
          v63 += v65;
        }
        if ( v63 + 4 >= v63 )
        {
          if ( v63 + 20 <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            *(_DWORD *)v63 = 16;
            *(_OWORD *)(v63 + 4) = v72;
            ++*(_DWORD *)a4;
            goto LABEL_52;
          }
LABEL_131:
          v12 = -1073741789;
          goto LABEL_52;
        }
      }
LABEL_51:
      v12 = -1073741675;
      goto LABEL_52;
    }
LABEL_119:
    v12 = -1073741801;
  }
LABEL_52:
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return v12;
}
