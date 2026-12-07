/*
 * XREFs of sub_140ADF3C0
 * Callers:
 *     sub_140977F60
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140ADF3C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // r8d
  unsigned int *v8; // rdx
  unsigned int *v9; // rax
  unsigned int i; // r9d
  __int64 v11; // r10
  unsigned int *v12; // rcx
  __int64 *v13; // rsi
  __int64 v14; // rsi
  unsigned int *v15; // rax
  unsigned int j; // r9d
  __int64 v17; // r10
  unsigned int *v18; // rcx
  __int64 v19; // r11
  unsigned int *v20; // rax
  unsigned int k; // r9d
  __int64 v22; // rbp
  unsigned int *v23; // rcx
  unsigned int *v24; // rbx
  unsigned int m; // r8d
  __int64 v26; // r9
  unsigned int *v27; // rcx
  unsigned int *v28; // rdx
  int v29; // edx
  unsigned int v30; // ecx
  unsigned int v31; // ebp
  _DWORD *Pool2; // rax
  int v33; // ebp
  _DWORD *v34; // rdx
  unsigned int n; // ecx
  unsigned int v36; // eax
  int v37; // r9d
  unsigned __int64 v38; // rdx
  unsigned int v39; // edx
  int v40; // eax
  unsigned int v41; // ecx
  unsigned int jj; // ecx
  unsigned int v43; // eax
  unsigned __int64 v44; // rdx
  unsigned int v45; // ecx
  unsigned int v46; // eax
  unsigned int ii; // ecx
  unsigned int v48; // eax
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
  v8 = *(unsigned int **)(a1 + 8);
  if ( !v8 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v9 = *(unsigned int **)(a1 + 8);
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
    v19 = (__int64)(v15 + 1);
  }
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  v20 = v8;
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
  for ( m = 0; ; ++m )
  {
    v26 = *v8;
    v27 = v8 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v27 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v27 + v26);
    if ( (unsigned int *)((char *)v27 + v26) < v27 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v27 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v28 = 0LL;
  if ( (_DWORD)v26 )
  {
    v28 = v27;
  }
  if ( !qword_140FD93C0 )
  {
    return (unsigned int)-1073741637;
  }
  v7 = guard_dispatch_icall_no_overrides(v19, (unsigned int)v17, v24, (unsigned int)v22, v28, v26, v50, 32);
  if ( (v7 & 0x80000000) == 0 )
  {
    v29 = *(_DWORD *)(a2 + 32);
    if ( *(_DWORD *)(a2 + 16) < 0xFFFFFFB0 )
    {
      v30 = *(_DWORD *)(a2 + 16) + 84;
      v31 = v7;
      if ( v30 >= *(_DWORD *)(a2 + 16) + 80 )
      {
        v7 = v30 + v29 < v30 ? 0xC0000095 : 0;
        if ( v30 + v29 < v30 )
        {
          return v7;
        }
        *(_DWORD *)(a4 + 4) = 56;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, ' SLS');
        if ( !Pool2 )
        {
          return (unsigned int)-1073741801;
        }
        *(_QWORD *)(a4 + 8) = Pool2;
        *(_DWORD *)a4 = 0;
        v33 = v31 | 0x10000000;
        v34 = Pool2;
        for ( n = 0; n < *(_DWORD *)a4; ++n )
        {
          v36 = *v34 + 4;
          if ( *v34 >= 0xFFFFFFFC || (_DWORD *)((char *)v34 + v36) < v34 )
          {
            return (unsigned int)-1073741675;
          }
          v34 = (_DWORD *)((char *)v34 + v36);
        }
        if ( v34 + 1 < v34 )
        {
          return (unsigned int)-1073741675;
        }
        if ( (unsigned __int64)(v34 + 2) <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
        {
          *v34 = 4;
          v34[1] = v33;
          ++*(_DWORD *)a4;
          v37 = -1;
          v38 = *(_QWORD *)(a4 + 8);
          if ( !v38 )
          {
            v39 = *(_DWORD *)(a4 + 4);
            v40 = -1;
            v41 = v39 + 12;
            if ( v39 + 12 >= v39 )
            {
              v40 = v39 + 12;
            }
            v7 = v41 < v39 ? 0xC0000095 : 0;
            *(_DWORD *)(a4 + 4) = v40;
            if ( v41 < v39 )
            {
              return v7;
            }
LABEL_72:
            ++*(_DWORD *)a4;
            v44 = *(_QWORD *)(a4 + 8);
            if ( !v44 )
            {
              v45 = *(_DWORD *)(a4 + 4);
              v46 = v45 + 36;
              if ( v45 + 36 >= v45 )
              {
                v37 = v45 + 36;
              }
              v7 = v46 < v45 ? 0xC0000095 : 0;
              *(_DWORD *)(a4 + 4) = v37;
              if ( v46 >= v45 )
              {
                ++*(_DWORD *)a4;
                return 0;
              }
              return v7;
            }
            for ( ii = 0; ii < *(_DWORD *)a4; ++ii )
            {
              v48 = *(_DWORD *)v44 + 4;
              if ( *(_DWORD *)v44 >= 0xFFFFFFFC || v44 + v48 < v44 )
              {
                return (unsigned int)-1073741675;
              }
              v44 += v48;
            }
            if ( v44 + 4 >= v44 )
            {
              v7 = 0;
              if ( v44 + 36 <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
              {
                *(_DWORD *)v44 = 32;
                *(_OWORD *)(v44 + 4) = v50[0];
                *(_OWORD *)(v44 + 20) = v50[1];
                ++*(_DWORD *)a4;
                return v7;
              }
              return (unsigned int)-1073741789;
            }
            return (unsigned int)-1073741675;
          }
          for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
          {
            v43 = *(_DWORD *)v38 + 4;
            if ( *(_DWORD *)v38 >= 0xFFFFFFFC || v38 + v43 < v38 )
            {
              return (unsigned int)-1073741675;
            }
            v38 += v43;
          }
          if ( v38 + 4 < v38 )
          {
            return (unsigned int)-1073741675;
          }
          if ( v38 + 12 <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            *(_DWORD *)v38 = 8;
            *(_QWORD *)(v38 + 4) = v14;
            goto LABEL_72;
          }
        }
        return (unsigned int)-1073741789;
      }
    }
    return (unsigned int)-1073741675;
  }
  return v7;
}
