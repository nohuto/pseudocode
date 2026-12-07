/*
 * XREFs of AslEnvExpandStrings2
 * Callers:
 *     SdbpResolveMatchingFile
 * Callees:
 *     AslEnvExpandStrings
 *     AslFree
 *     AslLogCallPrintf
 *     AslpEnvResolveVars
 */

__int64 __fastcall AslEnvExpandStrings2(
        WCHAR *a1,
        wchar_t *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  __int64 v8; // rsi
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  wchar_t *Heap; // rbp
  unsigned int v12; // ebx
  _QWORD *v13; // r14
  unsigned __int16 v14; // r12
  unsigned __int16 v15; // r13
  int v16; // ebx
  __int64 v17; // rdx
  const char *v18; // r9
  __int64 v19; // r8
  __int16 v21[4]; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v8 = -1LL;
  LODWORD(v23) = 0;
  v9 = -1LL;
  v10 = a2;
  Heap = 0LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  v12 = v9 + 1;
  if ( a3 )
  {
    *a3 = 0;
  }
  v13 = a5;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v14 = a7;
  v15 = a6;
  if ( (unsigned int)AslpEnvResolveVars(a2, v12, 0LL, 0, a6, a7, (unsigned int *)&v23) != -1073741789 )
  {
    v16 = -1073741595;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslEnvExpandStrings2",
      786LL,
      (__int64)"AslpEnvResolveVars failed to fail properly for null buffer");
    goto LABEL_23;
  }
  if ( v12 != (_DWORD)v23 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)v23);
    if ( !Heap )
    {
      v16 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 794LL, (__int64)"Out of memory");
      goto LABEL_23;
    }
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v10[v17] );
    v16 = AslpEnvResolveVars(v10, (int)v17 + 1, Heap, v23, v15, v14, (unsigned int *)&v23);
    if ( v16 < 0 )
    {
      v18 = "AslpEnvResolveVars failed [%x]";
      v19 = 806LL;
LABEL_22:
      *(_DWORD *)v21 = v16;
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", v19, (__int64)v18, *(_QWORD *)v21);
      goto LABEL_23;
    }
    v10 = Heap;
  }
  do
  {
    ++v8;
  }
  while ( v10[v8] );
  v16 = AslEnvExpandStrings(a1, v10, v8, a3, v24, v13);
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
  {
    v18 = "AslEnvExpandStrings failed [%x]";
    v19 = 821LL;
    goto LABEL_22;
  }
LABEL_23:
  AslFree(NtCurrentPeb()->ProcessHeap, Heap);
  return (unsigned int)v16;
}
