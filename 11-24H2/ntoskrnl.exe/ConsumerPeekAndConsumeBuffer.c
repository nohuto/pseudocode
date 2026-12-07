/*
 * XREFs of ConsumerPeekAndConsumeBuffer
 * Callers:
 *     PopDecompressHiberBlocks
 * Callees:
 *     PopHiberCheckForDebugBreak
 *     PopHiberPeekRangeTable
 */

char *__fastcall ConsumerPeekAndConsumeBuffer(__int64 a1, unsigned int *a2, char a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v8; // r12
  unsigned int v9; // ebp
  unsigned int v10; // esi
  int v11; // edx
  unsigned int v12; // eax
  char *v13; // r14
  unsigned int v14; // eax
  char *result; // rax

  while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 24), 1, 0) )
  {
    do
    {
      _mm_pause();
      PopHiberCheckForDebugBreak();
    }
    while ( *(_DWORD *)(a1 + 24) );
  }
  while ( 1 )
  {
    v8 = *(_QWORD *)(a1 + 48);
    v9 = *(_DWORD *)(a1 + 40) - v8;
    if ( !*(_QWORD *)(a1 + 16) )
    {
      v12 = *a2;
      if ( *a2 >= *(_DWORD *)(a1 + 32) - (int)v8 )
      {
        v12 = *(_DWORD *)(a1 + 32) - v8;
      }
      *a2 = v12;
    }
    v10 = *a2;
    if ( *a2 <= v9 )
    {
      if ( !v10 )
      {
        goto LABEL_25;
      }
      v13 = (char *)(*(_QWORD *)a1 + v8 % *(unsigned int *)(a1 + 8));
      v14 = PopHiberPeekRangeTable(v13, v10, a5);
      v10 = v14;
      if ( v14 <= v9 )
      {
        break;
      }
    }
    if ( (a3 & 1) != 0 )
    {
      goto LABEL_25;
    }
    *(_DWORD *)(a1 + 24) = 0;
    do
    {
      _mm_pause();
      PopHiberCheckForDebugBreak();
      v11 = *(_DWORD *)(a1 + 48);
      if ( !*(_QWORD *)(a1 + 16) && v10 >= *(_DWORD *)(a1 + 32) - v11 )
      {
        v10 = *(_DWORD *)(a1 + 32) - v11;
      }
    }
    while ( *(_QWORD *)(a1 + 48) == v8 && v10 > *(_DWORD *)(a1 + 40) - v11 );
    while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 24), 1, 0) )
    {
      do
      {
        _mm_pause();
        PopHiberCheckForDebugBreak();
      }
      while ( *(_DWORD *)(a1 + 24) );
    }
  }
  *a2 = v14;
  if ( v14 )
  {
    *(_QWORD *)(a1 + 48) += v14;
    goto LABEL_26;
  }
LABEL_25:
  v13 = 0LL;
LABEL_26:
  result = v13;
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
