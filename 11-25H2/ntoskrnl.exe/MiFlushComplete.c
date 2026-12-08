/*
 * XREFs of MiFlushComplete
 * Callers:
 *     IopCompletePageWrite
 *     MiIssueAsynchronousFlush
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     MiDecrementModifiedWriteCount
 *     MiFreeOverlappedFlushEntry
 *     MiReleaseControlAreaWaiters
 *     MiRetardMdl
 *     MiUnlockMdlWritePages
 *     MmUnmapLockedPages
 */

signed __int32 __fastcall MiFlushComplete(__int64 a1, __int64 a2)
{
  struct _MDL *v2; // rbx
  __int64 *v5; // rax
  signed __int32 result; // eax
  __int64 v7; // rcx

  v2 = *(struct _MDL **)(a1 + 72);
  if ( _bittest16(&v2->MdlFlags, 9u) )
  {
    MiRetardMdl(*(struct _MDL **)(a1 + 72));
  }
  if ( (v2->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(v2->MappedSystemVa, v2);
  }
  MiUnlockMdlWritePages(v2, (int *)a2);
  if ( *(int *)a2 < 0 )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  v5 = MiDecrementModifiedWriteCount(*(_QWORD *)(a1 + 32), 0LL);
  if ( v5 )
  {
    MiReleaseControlAreaWaiters(v5);
  }
  if ( v2 != (struct _MDL *)(a1 + 80) )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 72) = a1 + 80;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  result = KeSetEvent((PRKEVENT)(a1 + 48), 0, 0);
  v7 = *(_QWORD *)(a1 + 40);
  if ( v7 )
  {
    if ( *(int *)a2 < 0 )
    {
      *(_DWORD *)(v7 + 20) = *(_DWORD *)a2;
    }
    result = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 16), 0xFFFFFFFF);
    if ( result == 1 )
    {
      return MiFreeOverlappedFlushEntry((__int64 **)v7);
    }
  }
  return result;
}
