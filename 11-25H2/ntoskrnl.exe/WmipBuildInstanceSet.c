/*
 * XREFs of WmipBuildInstanceSet
 * Callers:
 *     WmipAddDataSource
 *     WmipUpdateAddGuid
 *     WmipUpdateModifyGuid
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyNW
 *     WmipDetermineInstanceBaseIndex
 *     WmipMangleInstanceName
 */

__int64 __fastcall WmipBuildInstanceSet(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  size_t v5; // r12
  unsigned int v7; // r10d
  wchar_t *v10; // rdi
  unsigned __int64 v11; // r8
  int v12; // eax
  const wchar_t *v13; // rsi
  size_t v14; // r14
  wchar_t *v15; // rax
  wchar_t *v16; // r15
  int v17; // ecx
  int v18; // ebx
  SIZE_T v20; // r10
  unsigned int i; // r9d
  _QWORD *Pool2; // rax
  _QWORD *v23; // r15
  wchar_t *v24; // r14
  unsigned int j; // ebp
  unsigned __int64 v26; // r12
  const wchar_t *v27; // rsi
  __int64 v28; // rax
  unsigned __int16 *v29; // rcx
  unsigned __int64 v30; // rcx
  wchar_t *v31; // rax
  unsigned __int64 v32; // rcx
  int v33; // [rsp+60h] [rbp+8h]
  wchar_t *v34; // [rsp+68h] [rbp+10h]

  v5 = *(unsigned int *)(a1 + 20);
  v7 = *(_DWORD *)(a4 + 16) & 0xFFFD7FF8;
  *(_DWORD *)(a4 + 72) = v5;
  *(_DWORD *)(a4 + 80) = a5;
  *(_DWORD *)(a4 + 76) = 0;
  *(_DWORD *)(a4 + 16) = v7;
  v10 = 0LL;
  v33 = v5;
  if ( (*(_DWORD *)(a1 + 16) & 1) != 0 )
  {
    v7 |= 4u;
    *(_DWORD *)(a4 + 16) = v7;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
  {
    v7 |= 0x1000u;
    *(_DWORD *)(a4 + 16) = v7;
    if ( (*(_DWORD *)(a1 + 16) & 0x1000) != 0 )
    {
      v7 |= 0x80000u;
      *(_DWORD *)(a4 + 16) = v7;
    }
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_DWORD *)(a4 + 16) = v7 | 0x8000;
  }
  v11 = *(unsigned int *)(a1 + 24);
  v12 = *(_DWORD *)(a1 + 16);
  v13 = (const wchar_t *)(v11 + a2);
  if ( (v12 & 4) != 0 )
  {
    v20 = 1LL;
    v34 = 0LL;
    for ( i = 0; i < (unsigned int)v5; ++i )
    {
      if ( (unsigned int)v11 > a3 )
      {
        return (unsigned int)-1073741811;
      }
      if ( (v11 & 1) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      if ( !(_DWORD)v11 )
      {
        return (unsigned int)-1073741811;
      }
      v29 = (unsigned __int16 *)(a2 + (unsigned int)v11);
      if ( (unsigned int)v11 + *v29 > a3 || !v29 )
      {
        return (unsigned int)-1073741811;
      }
      v30 = (unsigned __int64)*v29 >> 1;
      v31 = (wchar_t *)v30;
      if ( v30 <= (unsigned __int64)v10 )
      {
        v31 = v10;
      }
      v34 = v31;
      v20 += 2 * v30 + 22;
      v10 = v31;
      v32 = v30 + 1;
      if ( !v32 || !is_mul_ok(v32, 2uLL) || v11 + 2 * v32 < v11 )
      {
        return (unsigned int)-1073741675;
      }
      v11 += 2 * v32;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v20, 'pimW');
    v23 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(a4 + 16) |= 2u;
      *(_QWORD *)(a4 + 88) = Pool2;
      v10 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (_QWORD)v10 + 2, 'pimW');
      if ( v10 )
      {
        v24 = (wchar_t *)&v23[v5];
        for ( j = 0; j < (unsigned int)v5; ++j )
        {
          v23[j] = v24;
          v26 = *v13;
          v27 = v13 + 1;
          v5 = v26 >> 1;
          RtlStringCchCopyNW(v10, (size_t)v34 + 1, v27, v5);
          v18 = WmipMangleInstanceName(a1, v10, v5 + 7, v24);
          if ( v18 < 0 )
          {
            goto LABEL_17;
          }
          v28 = -1LL;
          do
          {
            ++v28;
          }
          while ( v24[v28] );
          v24 += v28 + 1;
          v13 = &v27[v5];
          LODWORD(v5) = v33;
        }
        goto LABEL_16;
      }
    }
    return (unsigned int)-1073741670;
  }
  if ( (v12 & 8) == 0 )
  {
    goto LABEL_16;
  }
  if ( (unsigned int)v11 > a3 || (v11 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (_DWORD)v11 )
  {
    if ( (unsigned int)v11 + *v13 <= a3 )
    {
      goto LABEL_12;
    }
    return (unsigned int)-1073741811;
  }
  v13 = 0LL;
LABEL_12:
  if ( !v13 )
  {
    return (unsigned int)-1073741811;
  }
  v14 = (unsigned __int64)*v13 >> 1;
  v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v14 + 6, 'pimW');
  v16 = v15;
  if ( !v15 )
  {
    return (unsigned int)-1073741670;
  }
  RtlStringCchCopyNW(v15 + 2, v14 + 1, v13 + 1, v14);
  *(_DWORD *)v16 = WmipDetermineInstanceBaseIndex((_QWORD *)a1, (char *)v16 + 4);
  v17 = *(_DWORD *)(a4 + 16) | 1;
  *(_QWORD *)(a4 + 88) = v16;
  *(_DWORD *)(a4 + 16) = v17;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
  {
    *(_DWORD *)(a4 + 16) = v17 | 0x20000;
  }
LABEL_16:
  v18 = 0;
  if ( v10 )
  {
LABEL_17:
    ExFreePoolWithTag(v10, 0);
  }
  return (unsigned int)v18;
}
