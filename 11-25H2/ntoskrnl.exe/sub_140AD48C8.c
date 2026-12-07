/*
 * XREFs of sub_140AD48C8
 * Callers:
 *     sub_140977F60
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     StringCbLengthW
 */

__int64 __fastcall sub_140AD48C8(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  const wchar_t *v4; // r8
  void *v7; // r13
  unsigned int *v8; // rax
  unsigned int i; // edx
  __int64 v10; // r9
  unsigned int *v11; // rcx
  __int64 *v12; // r14
  __int64 v13; // r14
  signed int v14; // ebx
  unsigned int *v15; // rax
  unsigned int j; // edx
  __int64 v17; // r9
  unsigned int *v18; // rcx
  unsigned int *v19; // r15
  bool v20; // cc
  unsigned int v21; // r15d
  unsigned int k; // r9d
  size_t v23; // rdx
  const wchar_t *v24; // rcx
  const void *v25; // rbp
  __int64 v26; // r11
  unsigned int v27; // ecx
  size_t v28; // r12
  PVOID Pool2; // rax
  void *v30; // rdi
  unsigned int *v31; // rdx
  unsigned int *v32; // rax
  unsigned int m; // r8d
  __int64 v34; // r13
  unsigned int *v35; // rcx
  unsigned int *v36; // r12
  unsigned int *v37; // rax
  unsigned int n; // r9d
  __int64 v39; // r8
  unsigned int *v40; // rcx
  size_t v41; // rax
  unsigned int ii; // r10d
  __int64 v43; // r11
  unsigned int *v44; // rcx
  unsigned int *v45; // rbp
  size_t v46; // rbp
  PVOID v47; // rax
  int v48; // ecx
  void *v49; // rdx
  int v50; // r15d
  unsigned int v51; // ecx
  unsigned int v52; // edx
  unsigned int v53; // eax
  int v54; // r8d
  unsigned int v55; // edx
  unsigned int v56; // eax
  PVOID v57; // rax
  _DWORD *v58; // rdx
  int v59; // r15d
  unsigned int v60; // eax
  unsigned int jj; // ecx
  unsigned int v62; // eax
  unsigned __int64 v63; // rdx
  unsigned int v64; // eax
  unsigned int kk; // ecx
  unsigned int v66; // eax
  _DWORD *v67; // rdx
  unsigned int v68; // ebp
  unsigned int v69; // eax
  unsigned int mm; // ecx
  unsigned int v71; // eax
  _DWORD *v72; // rdx
  int v73; // r8d
  unsigned int v74; // eax
  unsigned int nn; // ecx
  unsigned int v76; // eax
  unsigned int v78; // [rsp+50h] [rbp-58h]
  void *Src; // [rsp+58h] [rbp-50h]
  size_t pcbLength[9]; // [rsp+60h] [rbp-48h] BYREF
  int v82; // [rsp+C0h] [rbp+18h] BYREF

  v82 = a3;
  v4 = *(const wchar_t **)(a1 + 8);
  Src = 0LL;
  v82 = 0;
  v7 = 0LL;
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = (unsigned int *)v4;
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
  v12 = 0LL;
  if ( (_DWORD)v10 )
  {
    v12 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v13 = *v12;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v15 = (unsigned int *)v4;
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
    v19 = v15 + 1;
  }
  if ( (_DWORD)v17 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v20 = *(_DWORD *)a1 <= 5u;
  v21 = *v19;
  pcbLength[0] = 0LL;
  if ( v20 )
  {
    return (unsigned int)-1073741811;
  }
  for ( k = 0; ; ++k )
  {
    v23 = *(unsigned int *)v4;
    v24 = v4 + 2;
    if ( k >= 5 )
    {
      break;
    }
    if ( v24 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (const wchar_t *)((char *)v24 + v23);
    if ( (const wchar_t *)((char *)v24 + v23) < v24 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v24 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v23 )
  {
    return (unsigned int)-1073741762;
  }
  v25 = v4 + 2;
  if ( (v23 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  if ( v24[(v23 >> 1) - 1] )
  {
    return (unsigned int)-1073741762;
  }
  if ( StringCbLengthW(v24, v23, pcbLength) < 0 )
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
  v31 = *(unsigned int **)(a1 + 8);
  if ( v31 && *(_DWORD *)a1 > 6u )
  {
    v32 = *(unsigned int **)(a1 + 8);
    for ( m = 0; ; ++m )
    {
      v34 = *v32;
      v35 = v32 + 1;
      if ( m >= 6 )
      {
        break;
      }
      if ( v35 < v32 )
      {
        goto LABEL_106;
      }
      v32 = (unsigned int *)((char *)v35 + v34);
      if ( (unsigned int *)((char *)v35 + v34) < v35 )
      {
        goto LABEL_106;
      }
    }
    if ( v35 < v32 )
    {
      goto LABEL_106;
    }
    v36 = 0LL;
    if ( (_DWORD)v34 )
    {
      v36 = v32 + 1;
    }
    if ( *(_DWORD *)a1 <= 7u )
    {
      goto LABEL_52;
    }
    v37 = *(unsigned int **)(a1 + 8);
    for ( n = 0; ; ++n )
    {
      v39 = *v37;
      v40 = v37 + 1;
      v78 = *v37;
      if ( n >= 7 )
      {
        break;
      }
      if ( v40 < v37 )
      {
        goto LABEL_106;
      }
      v37 = (unsigned int *)((char *)v40 + v39);
      if ( (unsigned int *)((char *)v40 + v39) < v40 )
      {
        goto LABEL_106;
      }
    }
    if ( v40 < v37 )
    {
      goto LABEL_106;
    }
    v41 = 0LL;
    if ( (_DWORD)v39 )
    {
      v41 = (size_t)v40;
    }
    v20 = *(_DWORD *)a1 <= 8u;
    pcbLength[0] = v41;
    if ( v20 )
    {
LABEL_52:
      v14 = -1073741811;
LABEL_107:
      v7 = Src;
      goto LABEL_108;
    }
    for ( ii = 0; ; ++ii )
    {
      v43 = *v31;
      v44 = v31 + 1;
      if ( ii >= 8 )
      {
        break;
      }
      if ( v44 < v31 )
      {
        goto LABEL_106;
      }
      v31 = (unsigned int *)((char *)v44 + v43);
      v78 = v39;
      pcbLength[0] = v41;
      if ( (unsigned int *)((char *)v44 + v43) < v44 )
      {
        goto LABEL_106;
      }
    }
    if ( v44 < v31 )
    {
      goto LABEL_106;
    }
    v45 = 0LL;
    if ( (_DWORD)v43 )
    {
      v45 = v31 + 1;
    }
    if ( (_DWORD)v43 != 4 )
    {
      goto LABEL_71;
    }
    v46 = *v45;
    if ( (_DWORD)v46 )
    {
      v47 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v46, ' SLS');
      Src = v47;
      if ( !v47 )
      {
        v14 = -1073741801;
        v7 = 0LL;
        goto LABEL_108;
      }
      memset_0(v47, 0, v46);
      v41 = pcbLength[0];
      v48 = 0;
      LODWORD(v39) = v78;
    }
    else
    {
      v48 = 1;
    }
    if ( qword_140FD9390 )
    {
      v49 = 0LL;
      if ( !v48 )
      {
        v49 = Src;
      }
      v50 = guard_dispatch_icall_no_overrides(v21, v30, v36, (unsigned int)v34, v41, v39, v49, v46, &v82);
    }
    else
    {
      v50 = -1073741637;
    }
    if ( (unsigned int)v46 >= 0xFFFFFFFC )
    {
      goto LABEL_106;
    }
    if ( (unsigned int)(v46 + 24) < 0x14 )
    {
      goto LABEL_106;
    }
    v51 = v46 + 32;
    if ( (int)v46 + 32 < (unsigned int)(v46 + 24) )
    {
      goto LABEL_106;
    }
    if ( v51 >= 0xFFFFFFF8 )
    {
      goto LABEL_106;
    }
    v52 = (v46 + 47) & 0xFFFFFFF8;
    if ( v52 < (int)v46 + 40 || v52 + 8 < v52 )
    {
      goto LABEL_106;
    }
    v53 = v52 + 12;
    v54 = *(_DWORD *)(a2 + 16);
    if ( v52 + 12 < 4 || (v55 = v52 + 16, v53 + 4 < v53) || (v56 = v54 + v55, v54 + v55 < v55) || v56 + 4 < v56 )
    {
      v14 = -1073741675;
    }
    else
    {
      v14 = *(_DWORD *)(a2 + 32) + v56 + 4 < v56 + 4 ? 0xC0000095 : 0;
    }
    if ( v14 < 0 )
    {
      goto LABEL_107;
    }
    if ( !a4 )
    {
      goto LABEL_52;
    }
    *(_DWORD *)(a4 + 4) = v51;
    v14 = 0;
    if ( (_DWORD)v46 == -32 )
    {
      v14 = -1073741762;
    }
    else
    {
      v57 = ExAllocatePool2(POOL_FLAG_PAGED, v51, ' SLS');
      if ( v57 )
      {
        *(_QWORD *)(a4 + 8) = v57;
        *(_DWORD *)a4 = 0;
      }
      else
      {
        v14 = -1073741801;
      }
    }
    if ( v14 < 0 )
    {
      goto LABEL_107;
    }
    v58 = *(_DWORD **)(a4 + 8);
    v59 = v50 | 0x10000000;
    if ( v58 )
    {
      for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
      {
        v62 = *v58 + 4;
        if ( *v58 >= 0xFFFFFFFC || (_DWORD *)((char *)v58 + v62) < v58 )
        {
          goto LABEL_106;
        }
        v58 = (_DWORD *)((char *)v58 + v62);
      }
      if ( v58 + 1 < v58 )
      {
        goto LABEL_106;
      }
      if ( (unsigned __int64)(v58 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        goto LABEL_71;
      }
      *v58 = 4;
      v58[1] = v59;
    }
    else
    {
      v60 = *(_DWORD *)(a4 + 4);
      if ( v60 + 8 < v60 )
      {
        goto LABEL_105;
      }
      *(_DWORD *)(a4 + 4) = v60 + 8;
    }
    ++*(_DWORD *)a4;
    v63 = *(_QWORD *)(a4 + 8);
    if ( !v63 )
    {
      v64 = *(_DWORD *)(a4 + 4);
      if ( v64 + 12 >= v64 )
      {
        *(_DWORD *)(a4 + 4) = v64 + 12;
        goto LABEL_131;
      }
LABEL_105:
      *(_DWORD *)(a4 + 4) = -1;
      goto LABEL_106;
    }
    for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
    {
      v66 = *(_DWORD *)v63 + 4;
      if ( *(_DWORD *)v63 >= 0xFFFFFFFC || v63 + v66 < v63 )
      {
        goto LABEL_106;
      }
      v63 += v66;
    }
    if ( v63 + 4 < v63 )
    {
      goto LABEL_106;
    }
    if ( v63 + 12 <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      *(_DWORD *)v63 = 8;
      *(_QWORD *)(v63 + 4) = v13;
LABEL_131:
      ++*(_DWORD *)a4;
      if ( Src )
      {
        if ( !(_DWORD)v46 )
        {
          goto LABEL_133;
        }
      }
      else if ( (_DWORD)v46 )
      {
LABEL_133:
        v14 = -1073741811;
LABEL_141:
        v7 = Src;
        goto LABEL_108;
      }
      v67 = *(_DWORD **)(a4 + 8);
      if ( v67 )
      {
        for ( mm = 0; mm < *(_DWORD *)a4; ++mm )
        {
          v71 = *v67 + 4;
          if ( *v67 >= 0xFFFFFFFC || (_DWORD *)((char *)v67 + v71) < v67 )
          {
            goto LABEL_140;
          }
          v67 = (_DWORD *)((char *)v67 + v71);
        }
        if ( v67 + 1 >= v67 )
        {
          if ( (unsigned __int64)v67 + v46 + 4 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            v14 = -1073741789;
            goto LABEL_141;
          }
          *v67 = v46;
          if ( Src )
          {
            memmove(v67 + 1, Src, (unsigned int)v46);
          }
          goto LABEL_152;
        }
      }
      else
      {
        v68 = v46 + 4;
        if ( v68 >= 4 )
        {
          v69 = *(_DWORD *)(a4 + 4);
          if ( v69 + v68 >= v69 )
          {
            *(_DWORD *)(a4 + 4) = v69 + v68;
LABEL_152:
            ++*(_DWORD *)a4;
            v72 = *(_DWORD **)(a4 + 8);
            v73 = v82;
            if ( !v72 )
            {
              v74 = *(_DWORD *)(a4 + 4);
              if ( v74 + 8 >= v74 )
              {
                ++*(_DWORD *)a4;
                v14 = 0;
                *(_DWORD *)(a4 + 4) = v74 + 8;
                goto LABEL_107;
              }
              goto LABEL_105;
            }
            for ( nn = 0; nn < *(_DWORD *)a4; ++nn )
            {
              v76 = *v72 + 4;
              if ( *v72 >= 0xFFFFFFFC || (_DWORD *)((char *)v72 + v76) < v72 )
              {
                goto LABEL_106;
              }
              v72 = (_DWORD *)((char *)v72 + v76);
            }
            if ( v72 + 1 >= v72 )
            {
              v14 = 0;
              if ( (unsigned __int64)(v72 + 2) <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
              {
                *v72 = 4;
                v72[1] = v73;
                ++*(_DWORD *)a4;
                goto LABEL_107;
              }
              goto LABEL_71;
            }
LABEL_106:
            v14 = -1073741675;
            goto LABEL_107;
          }
          *(_DWORD *)(a4 + 4) = -1;
        }
      }
LABEL_140:
      v14 = -1073741675;
      goto LABEL_141;
    }
LABEL_71:
    v14 = -1073741789;
    goto LABEL_107;
  }
  v14 = -1073741811;
LABEL_108:
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v14;
}
