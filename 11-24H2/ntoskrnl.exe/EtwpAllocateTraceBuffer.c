/*
 * XREFs of EtwpAllocateTraceBuffer
 * Callers:
 *     EtwpAllocateFreeBuffers
 *     EtwpPreserveLogger
 * Callees:
 *     EtwpAllocatePartitionMemory
 *     EtwpAllocatePhysicalPages
 *     EtwpMdlInit
 *     ExAllocatePool2
 *     KeBugCheckEx
 *     memmove
 *     MiFreePagesFromMdl
 *     MmMapLockedPagesSpecifyCache
 */

PVOID __fastcall EtwpAllocateTraceBuffer(ULONG_PTR BugCheckParameter2, SIZE_T NumberOfBytes)
{
  PVOID *v3; // rcx
  POOL_FLAGS v4; // rcx
  PVOID result; // rax
  ULONG_PTR *v6; // rcx
  struct _MDL *v7; // rsi
  ULONG_PTR v8; // rbp
  ULONG_PTR v9; // rax
  int PhysicalPages; // r9d
  int v11; // r8d
  int v12; // r9d
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-18h]

  v3 = (PVOID *)(BugCheckParameter2 + 1600);
  if ( *v3 )
  {
    return EtwpAllocatePartitionMemory(v3, (unsigned int)NumberOfBytes);
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 816) & 0x20000000) != 0 )
  {
    v6 = *(ULONG_PTR **)(BugCheckParameter2 + 1616);
    v7 = *(struct _MDL **)(BugCheckParameter2 + 1608);
    v8 = *(_DWORD *)(BugCheckParameter2 + 4) >> 12;
    if ( v6 )
    {
      v9 = *v6;
      if ( *v6 < v8 )
      {
        KeBugCheckEx(0x11Du, 0x100uLL, BugCheckParameter2, v9, *(_DWORD *)(BugCheckParameter2 + 4) >> 12);
      }
      memmove(&v7[1], &v6[v9 - v8 + 1], 8 * v8);
      PhysicalPages = v8;
      **(_QWORD **)(BugCheckParameter2 + 1616) -= v8;
    }
    else
    {
      PhysicalPages = EtwpAllocatePhysicalPages((char *)&v7[1], *(_DWORD *)(BugCheckParameter2 + 4) >> 12);
    }
    EtwpMdlInit(*(_QWORD *)(BugCheckParameter2 + 1608), PhysicalPages, 0LL);
    if ( v12 != (_DWORD)v8
      || (result = MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, v11 & BugCheckParameter4, 0x40000020u)) == 0LL )
    {
      while ( 1 )
      {
        MiFreePagesFromMdl((ULONG_PTR)v7, 0, 0, 0LL);
      }
    }
  }
  else
  {
    v4 = POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED;
    if ( *(_DWORD *)(BugCheckParameter2 + 300) != 1 )
    {
      v4 = POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED;
    }
    return ExAllocatePool2(v4, (unsigned int)NumberOfBytes, 'BwtE');
  }
  return result;
}
