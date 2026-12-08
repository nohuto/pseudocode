/*
 * XREFs of HalPutScatterGatherListV3
 * Callers:
 *     HalPutScatterGatherList
 * Callees:
 *     ExFreePoolWithTag
 *     HalFlushAdapterBuffersEx
 *     HalpContinueProcessingWaitQueue
 *     HalpDmaStartWcb
 *     IoFreeMapRegistersV3
 *     IoFreeMdl
 *     MmUnmapLockedPages
 */

void __fastcall HalPutScatterGatherListV3(__int64 a1, PSCATTER_GATHER_LIST a2, char a3)
{
  unsigned __int64 Reserved; // rbx
  __int64 v5; // rbp
  char v6; // r15
  __int64 *v7; // rsi
  struct _MDL *v8; // rdi
  struct _MDL *Next; // r14

  Reserved = a2->Reserved;
  v5 = a1;
  if ( (*(_DWORD *)Reserved & 2) != 0 )
  {
    v6 = 1;
    v7 = (__int64 *)(Reserved + 24);
    if ( *(_QWORD *)(Reserved + 24) )
    {
      while ( !HalpDmaStartWcb(a1, (_QWORD *)(Reserved + 48), 1) )
      {
        _mm_pause();
        a1 = v5;
      }
    }
  }
  else
  {
    v6 = 0;
    v7 = (__int64 *)(Reserved + 24);
  }
  HalFlushAdapterBuffersEx(
    v5,
    *(_QWORD *)(Reserved + 8),
    *v7,
    *(_QWORD *)(Reserved + 32)
  - *(unsigned int *)(*(_QWORD *)(Reserved + 8) + 44LL)
  - *(_QWORD *)(*(_QWORD *)(Reserved + 8) + 32LL),
    *(_DWORD *)(Reserved + 40),
    a3);
  IoFreeMapRegistersV3(v5, *v7, *(_DWORD *)(Reserved + 44));
  v8 = *(struct _MDL **)(Reserved + 16);
  if ( v8 )
  {
    do
    {
      Next = v8->Next;
      if ( (v8->MdlFlags & 1) != 0 )
      {
        MmUnmapLockedPages(v8->MappedSystemVa, v8);
      }
      IoFreeMdl(v8);
      v8 = Next;
    }
    while ( Next );
  }
  if ( v6 && *v7 )
  {
    HalpContinueProcessingWaitQueue(v5);
  }
  if ( (*(_DWORD *)Reserved & 1) == 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(Reserved + 160), 0);
  }
}
