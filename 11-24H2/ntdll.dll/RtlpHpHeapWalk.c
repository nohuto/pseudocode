/*
 * XREFs of RtlpHpHeapWalk
 * Callers:
 *     RtlpHpTagDestroyHeap
 *     RtlpWalkHeapInternal
 *     RtlWalkHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpHpLargeWalkHeap
 *     RtlpHpSegWalk
 */

__int64 __fastcall RtlpHpHeapWalk(__int64 a1, PRTL_HEAP_WALK_ENTRY a2, char a3, __int64 a4)
{
  int v4; // r14d
  PVOID DataAddress; // rdx
  int v9; // edi
  unsigned int v10; // ebp
  __int64 v12; // rax

  v4 = 0;
  if ( a2->DataAddress )
  {
    if ( *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      v4 = 1;
      RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    }
    DataAddress = a2->DataAddress;
    if ( a2->DataAddress == (PVOID)a1 )
    {
      a2->DataAddress = 0LL;
      goto LABEL_6;
    }
    if ( (_WORD)DataAddress )
    {
LABEL_6:
      v9 = 0;
      goto LABEL_7;
    }
    v12 = RtlCSparseBitmapBitmaskRead(
            (__int64)&unk_1801D3950,
            2 * (((unsigned __int64)DataAddress - qword_1801D3948) >> 20));
    if ( v12 )
    {
      v9 = v12 - 1;
    }
    else
    {
      v9 = 2;
    }
LABEL_7:
    while ( v9 < 2 )
    {
      v10 = RtlpHpSegWalk(a1 + 192LL * v9 + 320, (__int64)a2, a3, a4);
      if ( v10 != -2147483622 )
      {
        goto LABEL_9;
      }
      a2->DataAddress = 0LL;
      ++v9;
    }
    v10 = RtlpHpLargeWalkHeap(a1, (unsigned __int64 *)a2);
LABEL_9:
    if ( v4 )
    {
      RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
    }
  }
  else
  {
    a2->Segment.UnCommittedSize = 0;
    a2->DataSize = 4096LL;
    v10 = 0;
    a2->Segment.CommittedSize = 4096;
    a2->DataAddress = (PVOID)a1;
    a2->Flags = -32766;
    a2->SegmentIndex = 0;
    a2->Segment.FirstEntry = (PVOID)a1;
    a2->Segment.LastEntry = (PVOID)a1;
  }
  return v10;
}
