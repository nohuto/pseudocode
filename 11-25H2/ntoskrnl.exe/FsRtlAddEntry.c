/*
 * XREFs of FsRtlAddEntry
 * Callers:
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlRemoveBaseMcbEntry
 *     FsRtlSplitBaseMcb
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     memmove
 *     RtlRaiseStatus
 */

char __fastcall FsRtlAddEntry(PBASE_MCB a1, unsigned int a2, int a3)
{
  __int64 v4; // r14
  ULONG MaximumPairCount; // ecx
  ULONG PairCount; // eax
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  ULONG v11; // ebx
  PVOID PoolWithTag; // rax
  void *v13; // rbp
  PVOID Mapping; // rdx

  v4 = a2;
  MaximumPairCount = a1->MaximumPairCount;
  if ( a3 + a1->PairCount <= MaximumPairCount )
  {
LABEL_2:
    PairCount = a1->PairCount;
    if ( (unsigned int)v4 < PairCount )
    {
      memmove(
        (char *)a1->Mapping + 8 * (unsigned int)(v4 + a3),
        (char *)a1->Mapping + 8 * v4,
        8LL * (PairCount - (unsigned int)v4));
    }
    a1->PairCount += a3;
    return 1;
  }
  v9 = 2 * MaximumPairCount;
  if ( MaximumPairCount >= 0x800 )
  {
    v9 = MaximumPairCount + 2048;
  }
  v10 = 8LL * v9;
  v11 = v9;
  if ( v10 <= 0xFFFFFFFF )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)a1->PoolType, (unsigned int)v10, 'miSF');
    v13 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, a1->Mapping, 8LL * a1->PairCount);
      if ( a1->MaximumPairCount == 15 )
      {
        Mapping = a1->Mapping;
        if ( a1->PoolType == 1 )
        {
          ExFreeToPagedLookasideList(&FsRtlFirstPagedMappingLookasideList, Mapping);
        }
        else
        {
          ExFreeToNPagedLookasideList(&FsRtlFirstNonPagedMappingLookasideList, Mapping);
        }
        a1->Mapping = v13;
        a1->MaximumPairCount = v11;
      }
      else
      {
        ExFreePoolWithTag(a1->Mapping, 0);
        a1->Mapping = v13;
        a1->MaximumPairCount = v11;
      }
      goto LABEL_2;
    }
  }
  if ( (a1->Flags & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return 0;
}
