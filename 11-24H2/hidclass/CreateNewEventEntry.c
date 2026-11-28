/*
 * XREFs of CreateNewEventEntry @ 0x18001D084
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x18001C770 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     CBufferAllocate @ 0x18001D2BC (CBufferAllocate.c)
 *     CBufferGetNextOffset @ 0x18001E8B8 (CBufferGetNextOffset.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall CreateNewEventEntry(
        __int64 a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        _QWORD *a7)
{
  __int64 v8; // r9
  __int64 v9; // r15
  __int64 v10; // r10
  unsigned __int8 v11; // r8
  char v12; // r11
  unsigned int *v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  __int64 v18; // r12
  char *v19; // rsi
  unsigned __int8 v20; // r14
  unsigned int v21; // edx
  void *NextOffset; // rbx
  char *v23; // rdi
  __int128 v24; // xmm0
  unsigned __int8 v25; // bp
  const void **v26; // r14
  __int64 v27; // rbp
  size_t v28; // r8
  void *v29; // r15
  char *v30; // rdx
  int v31; // eax
  _OWORD v32[4]; // [rsp+20h] [rbp-48h] BYREF

  v8 = 0LL;
  v9 = a3;
  v10 = 0LL;
  v11 = 0;
  v12 = a1;
  *a7 = 0LL;
  v32[0] = 0LL;
  if ( (_BYTE)v9 )
  {
    v13 = (unsigned int *)(a4 + 8);
    do
    {
      a1 = *v13;
      v13 += 4;
      if ( v11 >= 2u )
        v10 += a1;
      v14 = a1 + v8;
      if ( v11 >= 2u )
        v14 = v8;
      ++v11;
      v8 = v14;
    }
    while ( v11 < (unsigned __int8)v9 );
    if ( (unsigned __int64)(v10 + v14) > 0xFFFF )
      return 3221225621LL;
  }
  v16 = 16 * v9;
  LOBYTE(a1) = v12;
  if ( !(unsigned int)CBufferAllocate(a1, v32, v10 + 16 * v9 + 46) )
    return 3221225495LL;
  v17 = *((_QWORD *)&v32[0] + 1);
  if ( v16 && *((_QWORD *)&v32[0] + 1) >= v16 )
  {
    v18 = *(_QWORD *)&v32[0];
    v17 = *((_QWORD *)&v32[0] + 1) - v16;
    *((_QWORD *)&v32[0] + 1) -= v16;
    v19 = (char *)(v16 + *(_QWORD *)&v32[0]);
    *(_QWORD *)&v32[0] += v16;
  }
  else
  {
    v19 = *(char **)&v32[0];
    v18 = 0LL;
  }
  v20 = 0;
  if ( a5 != -2 )
  {
    do
    {
      if ( v20 >= 2u )
      {
        NextOffset = (void *)CBufferGetNextOffset(v32, *(unsigned int *)(a4 + 16LL * v20 + 8));
        memmove(NextOffset, *(const void **)(a4 + 16LL * v20), v21);
        *(_QWORD *)(v18 + 16LL * v20) = NextOffset;
        *(_DWORD *)(v18 + 16LL * v20 + 12) = *(_DWORD *)(a4 + 16LL * v20 + 12);
        *(_DWORD *)(v18 + 16LL * v20 + 8) = *(_DWORD *)(a4 + 16LL * v20 + 8);
      }
      else
      {
        *(_OWORD *)(v18 + 16LL * v20) = *(_OWORD *)(a4 + 16LL * v20);
      }
      ++v20;
    }
    while ( v20 < (unsigned int)a5 + 2 );
    v17 = *((_QWORD *)&v32[0] + 1);
    v19 = *(char **)&v32[0];
  }
  if ( v17 < 0x2E )
  {
    v23 = 0LL;
  }
  else
  {
    v23 = v19;
    v19 += 46;
    v17 -= 46LL;
  }
  *((_QWORD *)v23 + 2) = v18;
  v24 = *a2;
  v23[45] = a5;
  v25 = a5 + 2;
  v23[44] = v9;
  *((_DWORD *)v23 + 10) = a6;
  *(_OWORD *)v23 = v24;
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)v9 )
  {
    v26 = (const void **)(a4 + 16LL * v25 + 8);
    v27 = (unsigned __int8)(v9 - v25);
    do
    {
      v28 = *(unsigned int *)v26;
      if ( *(_DWORD *)v26 && v17 >= v28 )
      {
        v29 = v19;
        v19 += v28;
        v17 -= v28;
      }
      else
      {
        v29 = 0LL;
      }
      memmove(v29, *(v26 - 1), v28);
      v30 = (char *)v26 - 8 - a4;
      *(_QWORD *)&v30[*((_QWORD *)v23 + 2)] = v29;
      *(_DWORD *)&v30[*((_QWORD *)v23 + 2) + 12] = *((_DWORD *)v26 + 1);
      v31 = *(_DWORD *)v26;
      v26 += 2;
      *(_DWORD *)&v30[*((_QWORD *)v23 + 2) + 8] = v31;
      --v27;
    }
    while ( v27 );
  }
  *a7 = v23;
  return 0LL;
}
