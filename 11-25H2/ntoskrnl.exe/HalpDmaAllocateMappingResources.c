/*
 * XREFs of HalpDmaAllocateMappingResources
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     HalpDmaAllocateReservedMapping
 *     HalpDmaAllocateReservedMappingArray
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeQueryMaximumProcessorCountEx
 *     MmFreeMappingAddress
 */

__int64 HalpDmaAllocateMappingResources()
{
  ULONG MaximumProcessorCount; // edi
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 i; // rbx
  __int64 ReservedMapping; // rax
  __int64 v16; // rbp
  __int64 v17; // r14
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int ReservedMappingArray; // ebx
  __int64 v22; // rcx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = MaximumProcessorCount;
  qword_140E3EDE8 = HalpMmAllocCtxAlloc(v2, 8LL * MaximumProcessorCount);
  if ( !qword_140E3EDE8 )
  {
    return 3221225626LL;
  }
  v5 = HalpMmAllocCtxAlloc(v3, 4144LL * MaximumProcessorCount);
  v7 = v5;
  if ( !v5 )
  {
    v8 = qword_140E3EDE8;
LABEL_5:
    HalpMmAllocCtxFree(v6, v8);
    return 3221225626LL;
  }
  if ( MaximumProcessorCount )
  {
    v9 = (_QWORD *)qword_140E3EDE8;
    v6 = v5 + 32;
    do
    {
      *(_QWORD *)v6 = 0LL;
      v10 = (_QWORD *)(v6 - 32);
      *(_DWORD *)(v6 + 12) = 0;
      *v10 = 0LL;
      *(_DWORD *)(v6 - 24) = 131128;
      *(_DWORD *)(v6 + 8) = 4096;
      v6 += 4144LL;
      *v9++ = v10;
      --v1;
    }
    while ( v1 );
  }
  qword_140E3EDA8 = 0LL;
  v11 = 4;
  if ( MaximumProcessorCount <= 4 )
  {
    qword_140E3EDF0 = HalpMmAllocCtxAlloc(v6, 8LL * MaximumProcessorCount);
    if ( !qword_140E3EDF0 )
    {
      HalpMmAllocCtxFree(v13, qword_140E3EDE8);
      v8 = v7;
      goto LABEL_5;
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= MaximumProcessorCount )
      {
        byte_140E3EDB8 = 1;
        return 0LL;
      }
      ReservedMapping = HalpDmaAllocateReservedMapping(v13, v12);
      v12 = qword_140E3EDF0;
      v16 = (unsigned int)i;
      *(_QWORD *)(qword_140E3EDF0 + 8 * i) = ReservedMapping;
      if ( !ReservedMapping )
      {
        break;
      }
    }
    if ( (_DWORD)i )
    {
      v17 = 0LL;
      do
      {
        v18 = *(_QWORD *)(v17 + v12);
        MmFreeMappingAddress(*(PVOID *)(v18 + 16), 'DlaH');
        HalpMmAllocCtxFree(v19, v18);
        v12 = qword_140E3EDF0;
        v17 += 8LL;
        --v16;
      }
      while ( v16 );
    }
    HalpMmAllocCtxFree(v13, v12);
    v11 = MaximumProcessorCount;
  }
  ReservedMappingArray = HalpDmaAllocateReservedMappingArray(MaximumProcessorCount, v11);
  if ( ReservedMappingArray < 0 )
  {
    HalpMmAllocCtxFree(v20, qword_140E3EDE8);
    HalpMmAllocCtxFree(v22, v7);
  }
  return (unsigned int)ReservedMappingArray;
}
