/*
 * XREFs of CreateNewEventEntry @ 0x1801226D0
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x1801223D4 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall CreateNewEventEntry(
        __int128 *a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 a4,
        int a5,
        char **a6)
{
  __int64 v7; // rbp
  __int64 v8; // r10
  __int64 v9; // rdx
  int v10; // r12d
  unsigned __int8 v11; // r8
  unsigned int *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  SIZE_T v16; // rbx
  HANDLE ProcessHeap; // rax
  char *v18; // rax
  char *v19; // rsi
  char *v21; // r15
  unsigned __int8 v22; // r14
  unsigned int v23; // ecx
  size_t v24; // r8
  char *v25; // rax
  char *v26; // rdi
  __int128 v27; // xmm0
  unsigned __int8 v28; // r12
  const void **v29; // r14
  __int64 v30; // r12
  size_t v31; // r8
  char *v32; // rbp
  char *v33; // rdx
  int v34; // eax
  char *v35; // [rsp+20h] [rbp-48h]

  v7 = a2;
  v8 = 0LL;
  v9 = 0LL;
  v10 = a4;
  v11 = 0;
  *a6 = 0LL;
  if ( (_BYTE)v7 )
  {
    v12 = (unsigned int *)(a3 + 8);
    do
    {
      v13 = *v12;
      v12 += 4;
      if ( v11 >= 2u )
        v8 += v13;
      v14 = v13 + v9;
      if ( v11 >= 2u )
        v14 = v9;
      ++v11;
      v9 = v14;
    }
    while ( v11 < (unsigned __int8)v7 );
    if ( (unsigned __int64)(v8 + v14) > 0xFFFF )
      return 534LL;
  }
  v15 = 16 * v7;
  v16 = v8 + 16 * v7 + 46;
  if ( !v16 )
    return 8LL;
  ProcessHeap = GetProcessHeap();
  v18 = (char *)HeapAlloc(ProcessHeap, 8u, v16);
  v19 = v18;
  if ( !v18 )
    return 8LL;
  if ( v15 && v16 >= v15 )
  {
    v21 = v18;
    v19 = &v18[v15];
    v16 -= v15;
  }
  else
  {
    v21 = 0LL;
  }
  v22 = 0;
  v23 = v10 + 2;
  do
  {
    if ( v22 < 2u )
    {
      *(_OWORD *)&v21[16 * v22] = *(_OWORD *)(a3 + 16LL * v22);
    }
    else
    {
      v24 = *(unsigned int *)(a3 + 16LL * v22 + 8);
      if ( *(_DWORD *)(a3 + 16LL * v22 + 8) && v16 >= v24 )
      {
        v25 = v19;
        v19 += v24;
        v16 -= v24;
      }
      else
      {
        v25 = 0LL;
      }
      v35 = v25;
      memcpy_0(v25, *(const void **)(a3 + 16LL * v22), v24);
      v23 = v10 + 2;
      *(_QWORD *)&v21[16 * v22] = v35;
      *(_DWORD *)&v21[16 * v22 + 12] = *(_DWORD *)(a3 + 16LL * v22 + 12);
      *(_DWORD *)&v21[16 * v22 + 8] = *(_DWORD *)(a3 + 16LL * v22 + 8);
    }
    ++v22;
  }
  while ( v22 < v23 );
  if ( v16 < 0x2E )
  {
    v26 = 0LL;
  }
  else
  {
    v26 = v19;
    v19 += 46;
    v16 -= 46LL;
  }
  *((_QWORD *)v26 + 2) = v21;
  v27 = *a1;
  v26[45] = v10;
  v28 = v10 + 2;
  v26[44] = v7;
  *((_DWORD *)v26 + 10) = a5;
  *(_OWORD *)v26 = v27;
  if ( v28 < (unsigned __int8)v7 )
  {
    v29 = (const void **)(a3 + 16LL * v28 + 8);
    v30 = (unsigned __int8)(v7 - v28);
    do
    {
      v31 = *(unsigned int *)v29;
      if ( *(_DWORD *)v29 && v16 >= v31 )
      {
        v32 = v19;
        v19 += v31;
        v16 -= v31;
      }
      else
      {
        v32 = 0LL;
      }
      memcpy_0(v32, *(v29 - 1), v31);
      v33 = (char *)v29 - 8 - a3;
      *(_QWORD *)&v33[*((_QWORD *)v26 + 2)] = v32;
      *(_DWORD *)&v33[*((_QWORD *)v26 + 2) + 12] = *((_DWORD *)v29 + 1);
      v34 = *(_DWORD *)v29;
      v29 += 2;
      *(_DWORD *)&v33[*((_QWORD *)v26 + 2) + 8] = v34;
      --v30;
    }
    while ( v30 );
  }
  *a6 = v26;
  return 0LL;
}
