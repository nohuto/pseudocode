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
  unsigned int *v5; // rcx
  __int64 MemoryBlock; // rax
  unsigned int v7; // edi
  __int64 result; // rax
  unsigned int v9; // r9d
  unsigned int v10; // edx
  __int64 v11; // rax
  int v12; // eax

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
  v5 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
  if ( *v5 == -1 )
  {
    return 3221225626LL;
  }
  MemoryBlock = MiAllocateMemoryBlock(v5, *v5 + 1, 0);
  v7 = 0;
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
  v9 = *(_DWORD *)(a1 + 152);
  v10 = v9 + *(_DWORD *)qword_140E38EA0;
  if ( v10 <= v9 )
  {
    return 3221225626LL;
  }
  v11 = MiAllocateMemoryBlock((unsigned int *)qword_140E38EA0, v10, 1);
  *(_QWORD *)(a1 + 168) = v11;
  if ( !v11 )
  {
    return 3221225626LL;
  }
  if ( (*(_DWORD *)(a1 + 40) & 2) != 0 )
  {
    return 0LL;
  }
  v12 = MiHonorExistingHotMemoryFlights(a1);
  if ( v12 < 0 )
  {
    return (unsigned int)v12;
  }
  return v7;
}
