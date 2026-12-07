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
  char *v22; // rdi
  __int128 v23; // xmm0
  unsigned __int8 v24; // si
  const void **v25; // r14
  __int64 v26; // r15
  size_t v27; // r8
  void *v28; // rsi
  char *v29; // rdx
  int v30; // eax
  size_t v32; // r8
  void *v33; // rax
  const void *v34; // rdx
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
      if ( v20 >= 2u )
      {
        v32 = *(unsigned int *)(a4 + 16LL * v20 + 8);
        if ( *(_DWORD *)(a4 + 16LL * v20 + 8) && v17 >= v32 )
        {
          v33 = v19;
          v19 += v32;
          v17 -= v32;
        }
        else
        {
          v33 = 0LL;
        }
        v34 = *(const void **)(a4 + 16LL * v20);
        *(_QWORD *)&v35 = v33;
        memmove(v33, v34, v32);
        v21 = a5 + 2;
        *(_QWORD *)(v18 + 16LL * v20) = v35;
        *(_DWORD *)(v18 + 16LL * v20 + 12) = *(_DWORD *)(a4 + 16LL * v20 + 12);
        *(_DWORD *)(v18 + 16LL * v20 + 8) = *(_DWORD *)(a4 + 16LL * v20 + 8);
      }
      else
      {
        *(_OWORD *)(v18 + 16LL * v20) = *(_OWORD *)(a4 + 16LL * v20);
      }
      ++v20;
    }
    while ( v20 < v21 );
  }
  if ( v17 < 0x2E )
  {
    v22 = 0LL;
  }
  else
  {
    v22 = v19;
    v19 += 46;
    v17 -= 46LL;
  }
  *((_QWORD *)v22 + 2) = v18;
  v23 = *a2;
  v22[45] = a5;
  v24 = a5 + 2;
  v22[44] = v8;
  *((_DWORD *)v22 + 10) = a6;
  *(_OWORD *)v22 = v23;
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)v8 )
  {
    v25 = (const void **)(a4 + 16LL * v24 + 8);
    v26 = (unsigned __int8)(v8 - v24);
    do
    {
      v27 = *(unsigned int *)v25;
      if ( *(_DWORD *)v25 && v17 >= v27 )
      {
        v28 = v19;
        v19 += v27;
        v17 -= v27;
      }
      else
      {
        v28 = 0LL;
      }
      memmove(v28, *(v25 - 1), v27);
      v29 = (char *)v25 - 8 - a4;
      *(_QWORD *)&v29[*((_QWORD *)v22 + 2)] = v28;
      *(_DWORD *)&v29[*((_QWORD *)v22 + 2) + 12] = *((_DWORD *)v25 + 1);
      v30 = *(_DWORD *)v25;
      v25 += 2;
      *(_DWORD *)&v29[*((_QWORD *)v22 + 2) + 8] = v30;
      --v26;
    }
    while ( v26 );
  }
  *a7 = v22;
  return 0LL;
}
