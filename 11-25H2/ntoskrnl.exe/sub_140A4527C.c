/*
 * XREFs of sub_140A4527C
 * Callers:
 *     sub_140977F60
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140A4527C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v7; // rdx
  unsigned int *v8; // rax
  unsigned int i; // r9d
  __int64 v10; // r10
  unsigned int *v11; // rcx
  unsigned int v12; // r8d
  __int64 *v14; // rsi
  __int64 v15; // rsi
  unsigned int *v16; // rax
  unsigned int j; // r9d
  __int64 v18; // r10
  unsigned int *v19; // rcx
  __int64 v20; // r11
  unsigned int *v21; // rax
  unsigned int k; // r9d
  __int64 v23; // rbp
  unsigned int *v24; // rcx
  unsigned int *v25; // rbx
  unsigned int m; // r8d
  __int64 v27; // rax
  unsigned int *v28; // rcx
  unsigned int *v29; // rdx
  int v30; // edx
  unsigned int v31; // ecx
  unsigned int v32; // ebp
  _DWORD *Pool2; // rax
  int v34; // ebp
  _DWORD *v35; // rdx
  unsigned int n; // ecx
  unsigned int v37; // eax
  int v38; // r9d
  unsigned __int64 v39; // rdx
  unsigned int ii; // ecx
  unsigned int v41; // eax
  unsigned int v42; // edx
  int v43; // eax
  unsigned int v44; // ecx
  unsigned __int64 v45; // rdx
  unsigned int jj; // ecx
  unsigned int v47; // eax
  unsigned int v48; // ecx
  unsigned int v49; // eax
  _OWORD v50[2]; // [rsp+50h] [rbp-48h] BYREF

  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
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
  v8 = *(unsigned int **)(a1 + 8);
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
    v14 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v15 = *v14;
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
    v20 = (__int64)(v16 + 1);
  }
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  v21 = v7;
  for ( k = 0; ; ++k )
  {
    v23 = *v21;
    v24 = v21 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v24 < v21 )
    {
      return (unsigned int)-1073741675;
    }
    v21 = (unsigned int *)((char *)v24 + v23);
    if ( (unsigned int *)((char *)v24 + v23) < v24 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v24 < v21 )
  {
    return (unsigned int)-1073741675;
  }
  v25 = 0LL;
  if ( (_DWORD)v23 )
  {
    v25 = v21 + 1;
  }
  if ( *(_DWORD *)a1 <= 6u )
  {
    return (unsigned int)-1073741811;
  }
  for ( m = 0; ; ++m )
  {
    v27 = *v7;
    v28 = v7 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v28 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v28 + v27);
    if ( (unsigned int *)((char *)v28 + v27) < v28 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v28 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v29 = 0LL;
  if ( (_DWORD)v27 )
  {
    v29 = v28;
  }
  if ( !qword_140FD93C0 )
  {
    return (unsigned int)-1073741637;
  }
  v12 = guard_dispatch_icall_no_overrides(v20, (unsigned int)v18, v25, (unsigned int)v23, v29, v27, v50, 32);
  if ( (v12 & 0x80000000) != 0 )
  {
    return v12;
  }
  v30 = *(_DWORD *)(a2 + 32);
  if ( *(_DWORD *)(a2 + 16) >= 0xFFFFFFB0 )
  {
    return (unsigned int)-1073741675;
  }
  v31 = *(_DWORD *)(a2 + 16) + 84;
  v32 = v12;
  if ( v31 < *(_DWORD *)(a2 + 16) + 80 )
  {
    return (unsigned int)-1073741675;
  }
  v12 = v31 + v30 < v31 ? 0xC0000095 : 0;
  if ( v31 + v30 < v31 )
  {
    return v12;
  }
  *(_DWORD *)(a4 + 4) = 56;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, ' SLS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *(_QWORD *)(a4 + 8) = Pool2;
  *(_DWORD *)a4 = 0;
  v34 = v32 | 0x10000000;
  v35 = Pool2;
  for ( n = 0; n < *(_DWORD *)a4; ++n )
  {
    v37 = *v35 + 4;
    if ( *v35 >= 0xFFFFFFFC || (_DWORD *)((char *)v35 + v37) < v35 )
    {
      return (unsigned int)-1073741675;
    }
    v35 = (_DWORD *)((char *)v35 + v37);
  }
  if ( v35 + 1 < v35 )
  {
    return (unsigned int)-1073741675;
  }
  if ( (unsigned __int64)(v35 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
    return (unsigned int)-1073741789;
  }
  *v35 = 4;
  v35[1] = v34;
  ++*(_DWORD *)a4;
  v38 = -1;
  v39 = *(_QWORD *)(a4 + 8);
  if ( v39 )
  {
    for ( ii = 0; ii < *(_DWORD *)a4; ++ii )
    {
      v41 = *(_DWORD *)v39 + 4;
      if ( *(_DWORD *)v39 >= 0xFFFFFFFC || v39 + v41 < v39 )
      {
        return (unsigned int)-1073741675;
      }
      v39 += v41;
    }
    if ( v39 + 4 < v39 )
    {
      return (unsigned int)-1073741675;
    }
    if ( v39 + 12 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      return (unsigned int)-1073741789;
    }
    *(_DWORD *)v39 = 8;
    *(_QWORD *)(v39 + 4) = v15;
  }
  else
  {
    v42 = *(_DWORD *)(a4 + 4);
    v43 = -1;
    v44 = v42 + 12;
    if ( v42 + 12 >= v42 )
    {
      v43 = v42 + 12;
    }
    v12 = v44 < v42 ? 0xC0000095 : 0;
    *(_DWORD *)(a4 + 4) = v43;
    if ( v44 < v42 )
    {
      return v12;
    }
  }
  ++*(_DWORD *)a4;
  v45 = *(_QWORD *)(a4 + 8);
  if ( v45 )
  {
    for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
    {
      v47 = *(_DWORD *)v45 + 4;
      if ( *(_DWORD *)v45 >= 0xFFFFFFFC || v45 + v47 < v45 )
      {
        return (unsigned int)-1073741675;
      }
      v45 += v47;
    }
    if ( v45 + 4 >= v45 )
    {
      v12 = 0;
      if ( v45 + 36 <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        *(_DWORD *)v45 = 32;
        *(_OWORD *)(v45 + 4) = v50[0];
        *(_OWORD *)(v45 + 20) = v50[1];
        ++*(_DWORD *)a4;
        return v12;
      }
      return (unsigned int)-1073741789;
    }
    return (unsigned int)-1073741675;
  }
  v48 = *(_DWORD *)(a4 + 4);
  v49 = v48 + 36;
  if ( v48 + 36 >= v48 )
  {
    v38 = v48 + 36;
  }
  v12 = v49 < v48 ? 0xC0000095 : 0;
  *(_DWORD *)(a4 + 4) = v38;
  if ( v49 >= v48 )
  {
    ++*(_DWORD *)a4;
    return 0;
  }
  return v12;
}
