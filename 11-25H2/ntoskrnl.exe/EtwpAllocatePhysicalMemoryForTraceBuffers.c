/*
 * XREFs of EtwpAllocatePhysicalMemoryForTraceBuffers
 * Callers:
 *     EtwpAllocateTraceBufferPool
 * Callees:
 *     EtwpAllocatePhysicalPages
 *     EtwpFreePfnArray
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpAllocatePhysicalMemoryForTraceBuffers(__int64 a1)
{
  unsigned __int64 v2; // rbp
  PVOID Pool2; // rax
  unsigned int v4; // ebx
  __int64 v5; // rsi
  char *v6; // rax

  v2 = (unsigned __int64)*(unsigned int *)(a1 + 4) >> 12;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v2 + 48, 'twtE');
  v4 = 0;
  *(_QWORD *)(a1 + 1608) = Pool2;
  if ( !Pool2
    || (v5 = v2 * *(unsigned int *)(a1 + 224),
        v6 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v5 + 8, 'twtE'),
        (*(_QWORD *)(a1 + 1616) = v6) == 0LL) )
  {
    v4 = -1073741801;
LABEL_6:
    EtwpFreePfnArray(a1);
    return v4;
  }
  **(_QWORD **)(a1 + 1616) = EtwpAllocatePhysicalPages(v6 + 8, v5);
  if ( **(_QWORD **)(a1 + 1616) != v5 )
  {
    v4 = -1073741670;
    goto LABEL_6;
  }
  return v4;
}
