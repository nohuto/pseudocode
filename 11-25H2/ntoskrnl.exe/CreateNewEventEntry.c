/*
 * XREFs of CreateNewEventEntry
 * Callers:
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     CBufferAllocate
 *     memmove
 */

__int64 __fastcall CreateNewEventEntry(
        char a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        _QWORD *a7)
{
  __int64 v8; // r15
  __int64 v9; // r10
  __int64 v10; // r8
  unsigned __int8 v11; // r9
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  __int64 v18; // r14
  char *v19; // r12
  unsigned __int8 v20; // bp
  unsigned int v21; // ecx
  size_t v22; // r8
  void *v23; // rax
  const void *v24; // rdx
  char *v25; // rdi
  __int128 v26; // xmm0
  unsigned __int8 v27; // si
  const void **v28; // r14
  __int64 v29; // r15
  size_t v30; // r8
  void *v31; // rsi
  char *v32; // rdx
  int v33; // eax
  __int128 v35; // [rsp+20h] [rbp-48h] BYREF

  v8 = a3;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  *a7 = 0LL;
  v35 = 0LL;
  if ( (_BYTE)v8 )
  {
    v13 = (unsigned int *)(a4 + 8);
    do
    {
      v14 = *v13;
      v13 += 4;
      if ( v11 >= 2u )
      {
        v9 += v14;
      }
      v15 = v14 + v10;
      if ( v11 >= 2u )
      {
        v15 = v10;
      }
      ++v11;
      v10 = v15;
    }
    while ( v11 < (unsigned __int8)v8 );
    if ( (unsigned __int64)(v9 + v15) > 0xFFFF )
    {
      return 3221225621LL;
    }
  }
  v16 = 16 * v8;
  if ( !(unsigned int)CBufferAllocate(a1, &v35, v9 + 16 * v8 + 46) )
  {
    return 3221225495LL;
  }
  v17 = *((_QWORD *)&v35 + 1);
  if ( v16 && *((_QWORD *)&v35 + 1) >= v16 )
  {
    v18 = v35;
    v17 = *((_QWORD *)&v35 + 1) - v16;
    v19 = (char *)(v35 + v16);
  }
  else
  {
    v19 = (char *)v35;
    v18 = 0LL;
  }
  v20 = 0;
  if ( a5 != -2 )
  {
    v21 = a5 + 2;
    do
    {
      if ( v20 < 2u )
      {
        *(_OWORD *)(v18 + 16LL * v20) = *(_OWORD *)(a4 + 16LL * v20);
      }
      else
      {
        v22 = *(unsigned int *)(a4 + 16LL * v20 + 8);
        if ( *(_DWORD *)(a4 + 16LL * v20 + 8) && v17 >= v22 )
        {
          v23 = v19;
          v19 += v22;
          v17 -= v22;
        }
        else
        {
          v23 = 0LL;
        }
        v24 = *(const void **)(a4 + 16LL * v20);
        *(_QWORD *)&v35 = v23;
        memmove(v23, v24, v22);
        v21 = a5 + 2;
        *(_QWORD *)(v18 + 16LL * v20) = v35;
        *(_DWORD *)(v18 + 16LL * v20 + 12) = *(_DWORD *)(a4 + 16LL * v20 + 12);
        *(_DWORD *)(v18 + 16LL * v20 + 8) = *(_DWORD *)(a4 + 16LL * v20 + 8);
      }
      ++v20;
    }
    while ( v20 < v21 );
  }
  if ( v17 < 0x2E )
  {
    v25 = 0LL;
  }
  else
  {
    v25 = v19;
    v19 += 46;
    v17 -= 46LL;
  }
  *((_QWORD *)v25 + 2) = v18;
  v26 = *a2;
  v25[45] = a5;
  v27 = a5 + 2;
  v25[44] = v8;
  *((_DWORD *)v25 + 10) = a6;
  *(_OWORD *)v25 = v26;
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)v8 )
  {
    v28 = (const void **)(a4 + 16LL * v27 + 8);
    v29 = (unsigned __int8)(v8 - v27);
    do
    {
      v30 = *(unsigned int *)v28;
      if ( *(_DWORD *)v28 && v17 >= v30 )
      {
        v31 = v19;
        v19 += v30;
        v17 -= v30;
      }
      else
      {
        v31 = 0LL;
      }
      memmove(v31, *(v28 - 1), v30);
      v32 = (char *)v28 - 8 - a4;
      *(_QWORD *)&v32[*((_QWORD *)v25 + 2)] = v31;
      *(_DWORD *)&v32[*((_QWORD *)v25 + 2) + 12] = *((_DWORD *)v28 + 1);
      v33 = *(_DWORD *)v28;
      v28 += 2;
      *(_DWORD *)&v32[*((_QWORD *)v25 + 2) + 8] = v33;
      --v29;
    }
    while ( v29 );
  }
  *a7 = v25;
  return 0LL;
}
