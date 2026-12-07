/*
 * XREFs of MiExtendMemoryBlocks
 * Callers:
 *     MiHonorExistingHotMemoryFlights
 * Callees:
 *     ExFreePoolWithTag
 *     MiAllocateMemoryBlock
 */

__int64 __fastcall MiExtendMemoryBlocks(__int64 a1)
{
  unsigned int *v2; // rcx
  unsigned int v3; // edx
  __int64 MemoryBlock; // rdi
  unsigned int v5; // edx
  __int64 v6; // rdi

  v2 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
  v3 = dword_140E2EE90 + *v2;
  if ( v3 <= dword_140E2EE90 )
  {
    return 3221225626LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 160) + 16LL) < v3 )
  {
    MemoryBlock = MiAllocateMemoryBlock(v2, v3, 0);
    if ( !MemoryBlock )
    {
      return 3221225626LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 160), 0);
    *(_QWORD *)(a1 + 160) = MemoryBlock;
  }
  v5 = dword_140E2EE94 + *(_DWORD *)qword_140E38EA0;
  if ( v5 > dword_140E2EE94 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 168) + 16LL) >= v5 )
    {
      return 0LL;
    }
    v6 = MiAllocateMemoryBlock((unsigned int *)qword_140E38EA0, v5, 1);
    if ( v6 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 168), 0);
      *(_QWORD *)(a1 + 168) = v6;
      return 0LL;
    }
  }
  return 3221225626LL;
}
