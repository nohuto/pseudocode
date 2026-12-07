/*
 * XREFs of sub_140AE35B4
 * Callers:
 *     sub_14097B2F0
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     StringCbLengthW
 */

__int64 __fastcall sub_140AE35B4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int v7; // ebx
  unsigned int *v8; // rcx
  unsigned int *v9; // rax
  unsigned int i; // r8d
  __int64 v11; // r9
  unsigned int *v12; // rdx
  __int64 *v13; // rbp
  bool v14; // cc
  __int64 v15; // rbp
  unsigned int j; // r9d
  unsigned __int64 v17; // r8
  unsigned int *v18; // rdx
  const wchar_t *v19; // rbx
  __int64 v20; // r11
  unsigned int v21; // ecx
  size_t v22; // r15
  PVOID Pool2; // rax
  void *v24; // rdi
  unsigned int *v25; // rdx
  unsigned int *v26; // rax
  unsigned int k; // r8d
  __int64 v28; // r11
  unsigned int *v29; // rcx
  unsigned int m; // r9d
  __int64 v31; // rax
  unsigned int *v32; // rcx
  int v33; // edx
  unsigned int v34; // ecx
  signed int v35; // r15d
  _DWORD *v36; // rax
  int v37; // r15d
  unsigned __int64 v38; // rdx
  unsigned int v39; // ecx
  int v40; // edx
  unsigned int v41; // eax
  unsigned int n; // ecx
  unsigned int v43; // eax
  size_t pcbLength; // [rsp+68h] [rbp+10h] BYREF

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
  v14 = *(_DWORD *)a1 <= 4u;
  v15 = *v13;
  pcbLength = 0LL;
  if ( v14 )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v17 = *v8;
    v18 = v8 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v18 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v18 + v17);
    if ( (unsigned int *)((char *)v18 + v17) < v18 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v18 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v17 )
  {
    return (unsigned int)-1073741762;
  }
  v19 = (const wchar_t *)(v8 + 1);
  if ( (v17 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  if ( *((_WORD *)v18 + (v17 >> 1) - 1) )
  {
    return (unsigned int)-1073741762;
  }
  if ( StringCbLengthW(v19, *v8, &pcbLength) < 0 )
  {
    return (unsigned int)-1073741762;
  }
  if ( pcbLength + 2 != v20 )
  {
    return (unsigned int)-1073741762;
  }
  v21 = 2 * (pcbLength >> 1) + 2;
  if ( 2 * (unsigned int)(pcbLength >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  v22 = v21;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v21, ' SLS');
  v24 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v19, v22);
  v25 = *(unsigned int **)(a1 + 8);
  if ( !v25 || *(_DWORD *)a1 <= 5u )
  {
LABEL_42:
    v7 = -1073741811;
    goto LABEL_58;
  }
  v26 = *(unsigned int **)(a1 + 8);
  for ( k = 0; ; ++k )
  {
    v28 = *v26;
    v29 = v26 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v29 < v26 )
    {
      goto LABEL_57;
    }
    v26 = (unsigned int *)((char *)v29 + v28);
    if ( (unsigned int *)((char *)v29 + v28) < v29 )
    {
      goto LABEL_57;
    }
  }
  if ( v29 < v26 )
  {
    goto LABEL_57;
  }
  if ( *(_DWORD *)a1 <= 6u )
  {
    goto LABEL_42;
  }
  for ( m = 0; ; ++m )
  {
    v31 = *v25;
    v32 = v25 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v32 < v25 )
    {
      goto LABEL_57;
    }
    v25 = (unsigned int *)((char *)v32 + v31);
    if ( (unsigned int *)((char *)v32 + v31) < v32 )
    {
      goto LABEL_57;
    }
  }
  if ( v32 < v25 )
  {
    goto LABEL_57;
  }
  if ( !qword_140FD93B0 )
  {
    v7 = -1073741637;
    goto LABEL_58;
  }
  v7 = guard_dispatch_icall_no_overrides(v24);
  if ( v7 < 0 )
  {
    goto LABEL_58;
  }
  v33 = *(_DWORD *)(a2 + 32);
  if ( *(_DWORD *)(a2 + 16) >= 0xFFFFFFD0 )
  {
    goto LABEL_57;
  }
  v34 = *(_DWORD *)(a2 + 16) + 52;
  v35 = v7;
  if ( v34 < *(_DWORD *)(a2 + 16) + 48 )
  {
    goto LABEL_57;
  }
  v7 = v34 + v33 < v34 ? 0xC0000095 : 0;
  if ( v34 + v33 < v34 )
  {
    goto LABEL_58;
  }
  *(_DWORD *)(a4 + 4) = 20;
  v36 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( !v36 )
  {
    v7 = -1073741801;
    goto LABEL_58;
  }
  *(_QWORD *)(a4 + 8) = v36;
  v37 = v35 | 0x10000000;
  *(_DWORD *)a4 = 0;
  if ( v36 + 1 < v36 )
  {
    goto LABEL_57;
  }
  if ( (unsigned __int64)(v36 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
LABEL_62:
    v7 = -1073741789;
    goto LABEL_58;
  }
  *v36 = 4;
  v36[1] = v37;
  ++*(_DWORD *)a4;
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
    if ( v41 >= v39 )
    {
      ++*(_DWORD *)a4;
      v7 = 0;
    }
    goto LABEL_58;
  }
  for ( n = 0; n < *(_DWORD *)a4; ++n )
  {
    v43 = *(_DWORD *)v38 + 4;
    if ( *(_DWORD *)v38 >= 0xFFFFFFFC || v38 + v43 < v38 )
    {
      goto LABEL_57;
    }
    v38 += v43;
  }
  if ( v38 + 4 < v38 )
  {
LABEL_57:
    v7 = -1073741675;
    goto LABEL_58;
  }
  v7 = 0;
  if ( v38 + 12 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
    goto LABEL_62;
  }
  *(_DWORD *)v38 = 8;
  *(_QWORD *)(v38 + 4) = v15;
  ++*(_DWORD *)a4;
LABEL_58:
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0);
  }
  return (unsigned int)v7;
}
