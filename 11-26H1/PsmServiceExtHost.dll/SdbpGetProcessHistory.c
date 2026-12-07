/*
 * XREFs of SdbpGetProcessHistory
 * Callers:
 *     SdbpInitializeSearchDBContext
 * Callees:
 *     AslEnvVarQuery
 *     AslLogCallPrintf
 *     memmove_0
 */

_WORD *__fastcall SdbpGetProcessHistory(WCHAR *a1, _WORD *a2, _WORD *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // r15d
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // rbp
  _WORD *Heap; // rdi
  _WORD *v12; // r14
  _WORD *result; // rax
  _WORD *v14; // rcx
  _WORD *v15; // rdi
  size_t v16; // rbx
  _WORD *v17; // rdi
  unsigned __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v5 = -1LL;
  v19 = 0LL;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  do
  {
    ++v5;
  }
  while ( a3[v5] );
  v7 = AslEnvVarQuery(a1, L"__PROCESS_HISTORY", 0x11uLL, 0LL, 0LL, &v19);
  v8 = v5 + v6;
  if ( v7 == -1073741789 )
  {
    v9 = v19 + (unsigned int)(v8 + 2);
  }
  else
  {
    v9 = (unsigned int)(v8 + 1);
  }
  v10 = 2 * v9;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9);
  v12 = Heap;
  if ( Heap )
  {
    *Heap = 0;
    if ( v7 == -1073741789 )
    {
      v19 = v10;
      if ( (int)AslEnvVarQuery(a1, L"__PROCESS_HISTORY", 0x11uLL, Heap, v10 >> 1, &v19) >= 0 )
      {
        v14 = &Heap[v19];
        v15 = v14 - 1;
        if ( *(v14 - 1) != 59 )
        {
          v15 = &v12[v19];
          *v14 = 59;
        }
        Heap = v15 + 1;
      }
    }
    v16 = (unsigned int)v6;
    memmove_0(Heap, a2, v16 * 2);
    v17 = &Heap[v16];
    memmove_0(v17, a3, 2LL * (unsigned int)v5);
    result = v12;
    v17[(unsigned int)v5] = 0;
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetProcessHistory",
      3449LL,
      (__int64)"Unable to allocate process history buffer");
    return 0LL;
  }
  return result;
}
