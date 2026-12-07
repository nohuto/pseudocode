/*
 * XREFs of sub_140ADE2F4
 * Callers:
 *     sub_140977F60
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     StringCbLengthW
 */

__int64 __fastcall sub_140ADE2F4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
  unsigned int *v30; // r10
  unsigned int m; // r9d
  __int64 v32; // rax
  unsigned int *v33; // rcx
  unsigned int *v34; // r9
  int v35; // edx
  unsigned int v36; // ecx
  signed int v37; // r15d
  _DWORD *v38; // rax
  int v39; // r15d
  unsigned __int64 v40; // rdx
  unsigned int v41; // ecx
  int v42; // edx
  unsigned int v43; // eax
  unsigned int n; // ecx
  unsigned int v45; // eax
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
    goto LABEL_44;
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
      goto LABEL_61;
    }
    v26 = (unsigned int *)((char *)v29 + v28);
    if ( (unsigned int *)((char *)v29 + v28) < v29 )
    {
      goto LABEL_61;
    }
  }
  if ( v29 < v26 )
  {
    goto LABEL_61;
  }
  v30 = 0LL;
  if ( (_DWORD)v28 )
  {
    v30 = v26 + 1;
  }
  if ( *(_DWORD *)a1 <= 6u )
  {
LABEL_44:
    v7 = -1073741811;
    goto LABEL_62;
  }
  for ( m = 0; ; ++m )
  {
    v32 = *v25;
    v33 = v25 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v33 < v25 )
    {
      goto LABEL_61;
    }
    v25 = (unsigned int *)((char *)v33 + v32);
    if ( (unsigned int *)((char *)v33 + v32) < v33 )
    {
      goto LABEL_61;
    }
  }
  if ( v33 < v25 )
  {
    goto LABEL_61;
  }
  v34 = 0LL;
  if ( (_DWORD)v32 )
  {
    v34 = v25 + 1;
  }
  if ( !qword_140FD93B0 )
  {
    v7 = -1073741637;
    goto LABEL_62;
  }
  v7 = guard_dispatch_icall_no_overrides((__int64)v24, v30, (unsigned int)v28, v34, v32);
  if ( v7 < 0 )
  {
    goto LABEL_62;
  }
  v35 = *(_DWORD *)(a2 + 32);
  if ( *(_DWORD *)(a2 + 16) >= 0xFFFFFFD0 )
  {
    goto LABEL_61;
  }
  v36 = *(_DWORD *)(a2 + 16) + 52;
  v37 = v7;
  if ( v36 < *(_DWORD *)(a2 + 16) + 48 )
  {
    goto LABEL_61;
  }
  v7 = v36 + v35 < v36 ? 0xC0000095 : 0;
  if ( v36 + v35 < v36 )
  {
    goto LABEL_62;
  }
  *(_DWORD *)(a4 + 4) = 20;
  v38 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( !v38 )
  {
    v7 = -1073741801;
    goto LABEL_62;
  }
  *(_QWORD *)(a4 + 8) = v38;
  v39 = v37 | 0x10000000;
  *(_DWORD *)a4 = 0;
  if ( v38 + 1 < v38 )
  {
    goto LABEL_61;
  }
  if ( (unsigned __int64)(v38 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
LABEL_66:
    v7 = -1073741789;
    goto LABEL_62;
  }
  *v38 = 4;
  v38[1] = v39;
  ++*(_DWORD *)a4;
  v40 = *(_QWORD *)(a4 + 8);
  if ( !v40 )
  {
    v41 = *(_DWORD *)(a4 + 4);
    v42 = -1;
    v43 = v41 + 12;
    if ( v41 + 12 >= v41 )
    {
      v42 = v41 + 12;
    }
    v7 = v43 < v41 ? 0xC0000095 : 0;
    *(_DWORD *)(a4 + 4) = v42;
    if ( v43 >= v41 )
    {
      ++*(_DWORD *)a4;
      v7 = 0;
    }
    goto LABEL_62;
  }
  for ( n = 0; n < *(_DWORD *)a4; ++n )
  {
    v45 = *(_DWORD *)v40 + 4;
    if ( *(_DWORD *)v40 >= 0xFFFFFFFC || v40 + v45 < v40 )
    {
      goto LABEL_61;
    }
    v40 += v45;
  }
  if ( v40 + 4 < v40 )
  {
LABEL_61:
    v7 = -1073741675;
    goto LABEL_62;
  }
  v7 = 0;
  if ( v40 + 12 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
    goto LABEL_66;
  }
  *(_DWORD *)v40 = 8;
  *(_QWORD *)(v40 + 4) = v15;
  ++*(_DWORD *)a4;
LABEL_62:
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0);
  }
  return (unsigned int)v7;
}
