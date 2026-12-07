/*
 * XREFs of sub_140AD69E0
 * Callers:
 *     sub_140977F60
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall sub_140AD69E0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int *v4; // r8
  void *v5; // r13
  unsigned int *v8; // rax
  unsigned int i; // edx
  __int64 v10; // r10
  unsigned int *v11; // rcx
  __int64 *v12; // r14
  __int64 v13; // r14
  unsigned int *v14; // rax
  unsigned int j; // edx
  __int64 v16; // rbx
  unsigned int *v17; // rcx
  __int64 v18; // rdi
  signed int v19; // ebx
  unsigned int *v20; // rax
  unsigned int k; // edx
  __int64 v22; // r12
  unsigned int *v23; // rcx
  unsigned int *v24; // r15
  unsigned int m; // edx
  __int64 v26; // rax
  unsigned int *v27; // rcx
  unsigned int *v28; // rbp
  size_t v29; // rbp
  PVOID Pool2; // rax
  int v31; // ecx
  void *v32; // r8
  int v33; // r15d
  unsigned int v34; // ecx
  unsigned int v35; // edx
  unsigned int v36; // eax
  int v37; // r8d
  unsigned int v38; // edx
  unsigned int v39; // eax
  PVOID v40; // rax
  _DWORD *v41; // rdx
  int v42; // r15d
  unsigned int v43; // eax
  unsigned int n; // ecx
  unsigned int v45; // eax
  unsigned __int64 v46; // rdx
  unsigned int v47; // eax
  unsigned int ii; // ecx
  unsigned int v49; // eax
  _DWORD *v50; // rdx
  unsigned int v51; // ebp
  unsigned int v52; // eax
  unsigned int jj; // ecx
  unsigned int v54; // eax
  _DWORD *v55; // rdx
  int v56; // r8d
  unsigned int v57; // eax
  unsigned int kk; // ecx
  unsigned int v59; // eax
  int v62; // [rsp+A0h] [rbp+18h] BYREF

  v62 = a3;
  v4 = *(unsigned int **)(a1 + 8);
  v5 = 0LL;
  v62 = 0;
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
    v18 = (__int64)(v14 + 1);
  }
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
  for ( m = 0; ; ++m )
  {
    v26 = *v4;
    v27 = v4 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v27 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v27 + v26);
    if ( (unsigned int *)((char *)v27 + v26) < v27 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v27 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  v28 = 0LL;
  if ( (_DWORD)v26 )
  {
    v28 = v4 + 1;
  }
  if ( (_DWORD)v26 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v29 = *v28;
  if ( (_DWORD)v29 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v29, ' SLS');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v5 = Pool2;
    memset_0(Pool2, 0, v29);
    v31 = 0;
  }
  else
  {
    v31 = 1;
  }
  if ( qword_140FD93D8 )
  {
    v32 = 0LL;
    if ( !v31 )
    {
      v32 = v5;
    }
    v33 = guard_dispatch_icall_no_overrides(v18, (unsigned int)v16, v24, (unsigned int)v22, v32, v29, &v62);
  }
  else
  {
    v33 = -1073741637;
  }
  if ( (unsigned int)v29 < 0xFFFFFFFC && (unsigned int)(v29 + 24) >= 0x14 )
  {
    v34 = v29 + 32;
    if ( (int)v29 + 32 >= (unsigned int)(v29 + 24) && v34 < 0xFFFFFFF8 )
    {
      v35 = (v29 + 47) & 0xFFFFFFF8;
      if ( v35 >= (int)v29 + 40 && v35 + 8 >= v35 )
      {
        v36 = v35 + 12;
        v37 = *(_DWORD *)(a2 + 16);
        if ( v35 + 12 < 4 || (v38 = v35 + 16, v36 + 4 < v36) || (v39 = v38 + v37, v38 + v37 < v38) || v39 + 4 < v39 )
        {
          v19 = -1073741675;
        }
        else
        {
          v19 = v39 + 4 + *(_DWORD *)(a2 + 32) < v39 + 4 ? 0xC0000095 : 0;
        }
        if ( v19 < 0 )
        {
          goto LABEL_126;
        }
        if ( !a4 )
        {
          goto LABEL_96;
        }
        v19 = 0;
        *(_DWORD *)(a4 + 4) = v34;
        if ( (_DWORD)v29 == -32 )
        {
          v19 = -1073741762;
        }
        else
        {
          v40 = ExAllocatePool2(POOL_FLAG_PAGED, v34, ' SLS');
          if ( v40 )
          {
            *(_QWORD *)(a4 + 8) = v40;
            *(_DWORD *)a4 = 0;
          }
          else
          {
            v19 = -1073741801;
          }
        }
        if ( v19 < 0 )
        {
          goto LABEL_126;
        }
        v41 = *(_DWORD **)(a4 + 8);
        v42 = v33 | 0x10000000;
        if ( v41 )
        {
          for ( n = 0; n < *(_DWORD *)a4; ++n )
          {
            v45 = *v41 + 4;
            if ( *v41 >= 0xFFFFFFFC || (_DWORD *)((char *)v41 + v45) < v41 )
            {
              goto LABEL_103;
            }
            v41 = (_DWORD *)((char *)v41 + v45);
          }
          if ( v41 + 1 < v41 )
          {
            goto LABEL_103;
          }
          if ( (unsigned __int64)(v41 + 2) > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            goto LABEL_111;
          }
          *v41 = 4;
          v41[1] = v42;
        }
        else
        {
          v43 = *(_DWORD *)(a4 + 4);
          if ( v43 + 8 < v43 )
          {
            goto LABEL_102;
          }
          *(_DWORD *)(a4 + 4) = v43 + 8;
        }
        ++*(_DWORD *)a4;
        v46 = *(_QWORD *)(a4 + 8);
        if ( v46 )
        {
          for ( ii = 0; ii < *(_DWORD *)a4; ++ii )
          {
            v49 = *(_DWORD *)v46 + 4;
            if ( *(_DWORD *)v46 >= 0xFFFFFFFC || v46 + v49 < v46 )
            {
              goto LABEL_103;
            }
            v46 += v49;
          }
          if ( v46 + 4 < v46 )
          {
            goto LABEL_103;
          }
          if ( v46 + 12 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            goto LABEL_111;
          }
          *(_DWORD *)v46 = 8;
          *(_QWORD *)(v46 + 4) = v13;
        }
        else
        {
          v47 = *(_DWORD *)(a4 + 4);
          if ( v47 + 12 < v47 )
          {
            goto LABEL_102;
          }
          *(_DWORD *)(a4 + 4) = v47 + 12;
        }
        ++*(_DWORD *)a4;
        if ( v5 )
        {
          if ( !(_DWORD)v29 )
          {
            goto LABEL_96;
          }
        }
        else if ( (_DWORD)v29 )
        {
LABEL_96:
          v19 = -1073741811;
          goto LABEL_126;
        }
        v50 = *(_DWORD **)(a4 + 8);
        if ( v50 )
        {
          for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
          {
            v54 = *v50 + 4;
            if ( *v50 >= 0xFFFFFFFC || (_DWORD *)((char *)v50 + v54) < v50 )
            {
              goto LABEL_103;
            }
            v50 = (_DWORD *)((char *)v50 + v54);
          }
          if ( v50 + 1 < v50 )
          {
            goto LABEL_103;
          }
          if ( (unsigned __int64)v50 + v29 + 4 > *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            goto LABEL_111;
          }
          *v50 = v29;
          if ( v5 )
          {
            memmove(v50 + 1, v5, (unsigned int)v29);
          }
LABEL_114:
          ++*(_DWORD *)a4;
          v55 = *(_DWORD **)(a4 + 8);
          v56 = v62;
          if ( !v55 )
          {
            v57 = *(_DWORD *)(a4 + 4);
            if ( v57 + 8 >= v57 )
            {
              ++*(_DWORD *)a4;
              v19 = 0;
              *(_DWORD *)(a4 + 4) = v57 + 8;
              goto LABEL_126;
            }
            goto LABEL_102;
          }
          for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
          {
            v59 = *v55 + 4;
            if ( *v55 >= 0xFFFFFFFC || (_DWORD *)((char *)v55 + v59) < v55 )
            {
              goto LABEL_103;
            }
            v55 = (_DWORD *)((char *)v55 + v59);
          }
          if ( v55 + 1 < v55 )
          {
            goto LABEL_103;
          }
          v19 = 0;
          if ( (unsigned __int64)(v55 + 2) <= *(_QWORD *)(a4 + 8) + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            *v55 = 4;
            v55[1] = v56;
            ++*(_DWORD *)a4;
            goto LABEL_126;
          }
LABEL_111:
          v19 = -1073741789;
          goto LABEL_126;
        }
        v51 = v29 + 4;
        if ( v51 < 4 )
        {
LABEL_103:
          v19 = -1073741675;
          goto LABEL_126;
        }
        v52 = *(_DWORD *)(a4 + 4);
        if ( v52 + v51 >= v52 )
        {
          *(_DWORD *)(a4 + 4) = v52 + v51;
          goto LABEL_114;
        }
LABEL_102:
        *(_DWORD *)(a4 + 4) = -1;
        goto LABEL_103;
      }
    }
  }
  v19 = -1073741675;
LABEL_126:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)v19;
}
