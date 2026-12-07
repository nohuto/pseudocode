/*
 * XREFs of MiAllocateInitialMemoryBlocks
 * Callers:
 *     MiAcquireAddMemoryResources
 *     MiAcquireRemoveMemoryResources
 * Callees:
 *     MiAllocateMemoryBlock
 *     MiDescribePageRun
 *     MiHonorExistingHotMemoryFlights
 */

__int64 __fastcall MiAllocateInitialMemoryBlocks(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  _DWORD *MemoryBlock; // rax
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v8; // r9d
  unsigned int v9; // edx
  _DWORD *v10; // rax
  int v11; // eax

  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a1 + 32);
  v2 = (_QWORD *)(a1 + 64);
  v3 = a1 + 112;
  v4 = *(_QWORD *)v3;
  if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3 )
  {
    __fastfail(3u);
  }
  *v2 = v4;
  v2[1] = v3;
  *(_QWORD *)(v4 + 8) = v2;
  *(_QWORD *)v3 = v2;
  *(_DWORD *)(a1 + 128) = 1;
  if ( *(_DWORD *)MmPhysicalMemoryBlock == -1 )
  {
    return 3221225626LL;
  }
  MemoryBlock = MiAllocateMemoryBlock((unsigned int *)MmPhysicalMemoryBlock, *(_DWORD *)MmPhysicalMemoryBlock + 1, 0);
  v6 = 0;
  *(_QWORD *)(a1 + 160) = MemoryBlock;
  if ( !MemoryBlock )
  {
    return 3221225626LL;
  }
  result = MiDescribePageRun(a1 + 136, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32));
  if ( (int)result < 0 )
  {
    return result;
  }
  v8 = *(_DWORD *)(a1 + 152);
  v9 = v8 + *(_DWORD *)qword_140E38DA0;
  if ( v9 <= v8 )
  {
    return 3221225626LL;
  }
  v10 = MiAllocateMemoryBlock((unsigned int *)qword_140E38DA0, v9, 1);
  *(_QWORD *)(a1 + 168) = v10;
  if ( !v10 )
  {
    return 3221225626LL;
  }
  if ( (*(_DWORD *)(a1 + 40) & 2) != 0 )
  {
    return 0LL;
  }
  v11 = MiHonorExistingHotMemoryFlights(a1);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  return v6;
}
