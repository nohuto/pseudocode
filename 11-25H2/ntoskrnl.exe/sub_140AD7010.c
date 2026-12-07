/*
 * XREFs of sub_140AD7010
 * Callers:
 *     sub_140977F60
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall sub_140AD7010(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int *v4; // r8
  PVOID v5; // r11
  unsigned int *v8; // rax
  unsigned int i; // edx
  __int64 v10; // r10
  unsigned int *v11; // rcx
  __int64 *v12; // rbp
  __int64 v13; // rbp
  unsigned int *v14; // rax
  unsigned int j; // edx
  __int64 v16; // r10
  unsigned int *v17; // rcx
  unsigned int *v18; // r15
  unsigned int v19; // r15d
  unsigned int *v20; // rax
  unsigned int k; // edx
  __int64 v22; // rbx
  unsigned int *v23; // rcx
  unsigned int *v24; // r14
  signed int v25; // ebx
  unsigned int *v26; // rax
  unsigned int m; // edx
  __int64 v28; // r13
  unsigned int *v29; // rcx
  unsigned int *v30; // r12
  unsigned int n; // edx
  __int64 v32; // rax
  unsigned int *v33; // rcx
  unsigned int *v34; // rsi
  size_t v35; // rsi
  PVOID Pool2; // rax
  int v37; // ecx
  PVOID v38; // r8
  int v39; // r14d
  unsigned int v40; // ecx
  unsigned int v41; // edx
  unsigned int v42; // eax
  int v43; // r8d
  unsigned int v44; // edx
  unsigned int v45; // eax
  PVOID v46; // rax
  _DWORD *v47; // rdx
  int v48; // r14d
  unsigned int v49; // eax
  unsigned int ii; // ecx
  unsigned int v51; // eax
  unsigned __int64 v52; // rdx
  unsigned int v53; // eax
  unsigned int jj; // ecx
  unsigned int v55; // eax
  _DWORD *v56; // rdx
  unsigned int v57; // esi
  unsigned int v58; // eax
  unsigned int kk; // ecx
  unsigned int v60; // eax
  _DWORD *v61; // rdx
  int v62; // r8d
  unsigned int v63; // eax
  unsigned int mm; // ecx
  unsigned int v65; // eax
  PVOID P; // [rsp+50h] [rbp-48h]
  int v69; // [rsp+B0h] [rbp+18h] BYREF

  v69 = a3;
  v4 = *(unsigned int **)(a1 + 8);
  v5 = 0LL;
  v69 = 0;
  P = 0LL;
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = v4;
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
  v14 = v4;
  for ( j = 0; ; ++j )
  {
    v16 = *v14;
    v17 = v14 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v17 < v14 )
    {
      return (unsigned int)-1073741675;
    }
    v14 = (unsigned int *)((char *)v17 + v16);
    if ( (unsigned int *)((char *)v17 + v16) < v17 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v17 < v14 )
  {
    return (unsigned int)-1073741675;
  }
  v18 = 0LL;
  if ( (_DWORD)v16 )
  {
    v18 = v14 + 1;
  }
  if ( (_DWORD)v16 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v19 = *v18;
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  v20 = v4;
  for ( k = 0; ; ++k )
  {
    v22 = *v20;
    v23 = v20 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v23 < v20 )
    {
      return (unsigned int)-1073741675;
    }
    v20 = (unsigned int *)((char *)v23 + v22);
    if ( (unsigned int *)((char *)v23 + v22) < v23 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v23 < v20 )
  {
    return (unsigned int)-1073741675;
  }
  v24 = 0LL;
  if ( (_DWORD)v22 )
  {
    v24 = v20 + 1;
  }
  if ( *(_DWORD *)a1 <= 6u )
  {
    return (unsigned int)-1073741811;
  }
  v26 = v4;
  for ( m = 0; ; ++m )
  {
    v28 = *v26;
    v29 = v26 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v29 < v26 )
    {
      return (unsigned int)-1073741675;
    }
    v26 = (unsigned int *)((char *)v29 + v28);
    if ( (unsigned int *)((char *)v29 + v28) < v29 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v29 < v26 )
  {
    return (unsigned int)-1073741675;
  }
  v30 = 0LL;
  if ( (_DWORD)v28 )
  {
    v30 = v26 + 1;
  }
  if ( *(_DWORD *)a1 <= 7u )
  {
    return (unsigned int)-1073741811;
  }
  for ( n = 0; ; ++n )
  {
    v32 = *v4;
    v33 = v4 + 1;
    if ( n >= 7 )
    {
      break;
    }
    if ( v33 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v33 + v32);
    if ( (unsigned int *)((char *)v33 + v32) < v33 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v33 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  v34 = 0LL;
  if ( (_DWORD)v32 )
  {
    v34 = v4 + 1;
  }
  if ( (_DWORD)v32 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v35 = *v34;
  if ( (_DWORD)v35 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v35, ' SLS');
    P = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    memset_0(Pool2, 0, v35);
    v5 = P;
    v37 = 0;
  }
  else
  {
    v37 = 1;
  }
  if ( qword_140FD93E0 )
  {
    v38 = 0LL;
    if ( !v37 )
    {
      v38 = v5;
    }
    v39 = guard_dispatch_icall_no_overrides(v19, v24, (unsigned int)v22, v30, v28, v38, v35, &v69);
  }
  else
  {
    v39 = -1073741637;
  }
  if ( (unsigned int)v35 >= 0xFFFFFFFC )
  {
    goto LABEL_87;
  }
  if ( (unsigned int)(v35 + 24) < 0x14 )
  {
    goto LABEL_87;
  }
  v40 = v35 + 32;
  if ( (int)v35 + 32 < (unsigned int)(v35 + 24) )
  {
    goto LABEL_87;
  }
  if ( v40 >= 0xFFFFFFF8 )
  {
    goto LABEL_87;
  }
  v41 = (v35 + 47) & 0xFFFFFFF8;
  if ( v41 < (int)v35 + 40 || v41 + 8 < v41 )
  {
    goto LABEL_87;
  }
  v42 = v41 + 12;
  v43 = *(_DWORD *)(a2 + 16);
  if ( v41 + 12 < 4 || (v44 = v41 + 16, v42 + 4 < v42) || (v45 = v44 + v43, v44 + v43 < v44) || v45 + 4 < v45 )
  {
    v25 = -1073741675;
  }
  else
  {
    v25 = v45 + 4 + *(_DWORD *)(a2 + 32) < v45 + 4 ? 0xC0000095 : 0;
  }
  if ( v25 < 0 )
  {
    goto LABEL_88;
  }
  if ( !a4 )
  {
    goto LABEL_76;
  }
  v25 = 0;
  *(_DWORD *)(a4 + 4) = v40;
  if ( (_DWORD)v35 == -32 )
  {
    v25 = -1073741762;
  }
  else
  {
    v46 = ExAllocatePool2(POOL_FLAG_PAGED, v40, ' SLS');
    if ( v46 )
    {
      *(_QWORD *)(a4 + 8) = v46;
      *(_DWORD *)a4 = 0;
    }
    else
    {
      v25 = -1073741801;
    }
  }
  if ( v25 < 0 )
  {
    goto LABEL_88;
  }
  v47 = *(_DWORD **)(a4 + 8);
  v48 = v39 | 0x10000000;
  if ( v47 )
  {
    for ( ii = 0; ii < *(_DWORD *)a4; ++ii )
    {
      v51 = *v47 + 4;
      if ( v51 < 4 || (_DWORD *)((char *)v47 + v51) < v47 )
      {
        goto LABEL_87;
      }
      v47 = (_DWORD *)((char *)v47 + v51);
    }
    if ( v47 + 1 < v47 )
    {
      goto LABEL_87;
    }
    if ( (unsigned __int64)(v47 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_124;
    }
    *v47 = 4;
    v47[1] = v48;
  }
  else
  {
    v49 = *(_DWORD *)(a4 + 4);
    if ( v49 + 8 < v49 )
    {
      goto LABEL_86;
    }
    *(_DWORD *)(a4 + 4) = v49 + 8;
  }
  ++*(_DWORD *)a4;
  v52 = *(_QWORD *)(a4 + 8);
  if ( v52 )
  {
    for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
    {
      v55 = *(_DWORD *)v52 + 4;
      if ( v55 < 4 || v52 + v55 < v52 )
      {
        goto LABEL_87;
      }
      v52 += v55;
    }
    if ( v52 + 4 < v52 )
    {
      goto LABEL_87;
    }
    if ( v52 + 12 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_124;
    }
    *(_DWORD *)v52 = 8;
    *(_QWORD *)(v52 + 4) = v13;
  }
  else
  {
    v53 = *(_DWORD *)(a4 + 4);
    if ( v53 + 12 < v53 )
    {
      goto LABEL_86;
    }
    *(_DWORD *)(a4 + 4) = v53 + 12;
  }
  ++*(_DWORD *)a4;
  if ( P )
  {
    if ( !(_DWORD)v35 )
    {
LABEL_76:
      v25 = -1073741811;
      goto LABEL_88;
    }
  }
  else if ( (_DWORD)v35 )
  {
    goto LABEL_76;
  }
  v56 = *(_DWORD **)(a4 + 8);
  if ( !v56 )
  {
    v57 = v35 + 4;
    if ( v57 < 4 )
    {
      goto LABEL_87;
    }
    v58 = *(_DWORD *)(a4 + 4);
    if ( v58 + v57 >= v58 )
    {
      *(_DWORD *)(a4 + 4) = v58 + v57;
      goto LABEL_127;
    }
LABEL_86:
    *(_DWORD *)(a4 + 4) = -1;
LABEL_87:
    v25 = -1073741675;
    goto LABEL_88;
  }
  for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
  {
    v60 = *v56 + 4;
    if ( v60 < 4 || (_DWORD *)((char *)v56 + v60) < v56 )
    {
      goto LABEL_87;
    }
    v56 = (_DWORD *)((char *)v56 + v60);
  }
  if ( v56 + 1 < v56 )
  {
    goto LABEL_87;
  }
  if ( (unsigned __int64)v56 + v35 + 4 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
    goto LABEL_124;
  }
  *v56 = v35;
  if ( P )
  {
    memmove(v56 + 1, P, (unsigned int)v35);
  }
LABEL_127:
  ++*(_DWORD *)a4;
  v61 = *(_DWORD **)(a4 + 8);
  v62 = v69;
  if ( !v61 )
  {
    v63 = *(_DWORD *)(a4 + 4);
    if ( v63 + 8 >= v63 )
    {
      ++*(_DWORD *)a4;
      v25 = 0;
      *(_DWORD *)(a4 + 4) = v63 + 8;
      goto LABEL_88;
    }
    goto LABEL_86;
  }
  for ( mm = 0; mm < *(_DWORD *)a4; ++mm )
  {
    v65 = *v61 + 4;
    if ( v65 < 4 || (_DWORD *)((char *)v61 + v65) < v61 )
    {
      goto LABEL_87;
    }
    v61 = (_DWORD *)((char *)v61 + v65);
  }
  if ( v61 + 1 < v61 )
  {
    goto LABEL_87;
  }
  v25 = 0;
  if ( (unsigned __int64)(v61 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
LABEL_124:
    v25 = -1073741789;
    goto LABEL_88;
  }
  *v61 = 4;
  v61[1] = v62;
  ++*(_DWORD *)a4;
LABEL_88:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v25;
}
