/*
 * XREFs of MiPageNotZero
 * Callers:
 *     MiArePageContentsZero
 * Callees:
 *     ExQueueWorkItem
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeZeroPages
 */

__int64 __fastcall MiPageNotZero(__m128i *BugCheckParameter1, ULONG_PTR BugCheckParameter2)
{
  int v4; // r10d
  unsigned int v5; // esi
  ULONG_PTR v6; // r9
  int v7; // r14d
  __m128i *i; // r8
  signed __int64 v9; // rax
  ULONG v10; // r15d
  ULONG_PTR BugCheckParameter4; // rcx
  __int64 v12; // rbx

  _InterlockedAdd(&dword_140E302F8, 1u);
  v4 = 0;
  v5 = 0;
  v6 = 4096LL;
  v7 = 0;
  for ( i = BugCheckParameter1; i < &BugCheckParameter1[256]; i = (__m128i *)((char *)i + 4) )
  {
    if ( i->m128i_i32[0] )
    {
      v9 = (char *)i - (char *)BugCheckParameter1;
      if ( v6 != 4096 )
      {
        v9 = v6;
      }
      ++v4;
      v6 = v9;
      if ( v4 != 1 )
      {
        goto LABEL_11;
      }
      v5 = (unsigned __int16)i & 0xFFF;
      v7 = i->m128i_i32[0];
      if ( ((i->m128i_i32[0] - 1) & i->m128i_i32[0]) != 0 )
      {
        goto LABEL_11;
      }
    }
  }
  if ( v4 == 1 )
  {
    v10 = 299;
    v6 = 0LL;
    _InterlockedAdd(&dword_140E302F4, 1u);
    BugCheckParameter4 = 0LL;
    goto LABEL_12;
  }
LABEL_11:
  v10 = 295;
  BugCheckParameter4 = 4096LL;
LABEL_12:
  if ( (MmPageValidationAction & 1) != 0 )
  {
    KeBugCheckEx(v10, (ULONG_PTR)BugCheckParameter1, BugCheckParameter2, v6, BugCheckParameter4);
  }
  v12 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(48 * BugCheckParameter2 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  KeSetEvent(*(PRKEVENT *)(v12 + 320), 0, 0);
  if ( (ULONG *)v12 != &MiSystemPartition )
  {
    KeSetEvent(qword_140E38EC0, 0, 0);
  }
  if ( (MiFlags & 0x30) == 0x20 && !_InterlockedCompareExchange(&dword_140E3024C, 1, 0) )
  {
    stru_140E30260.List.Flink = 0LL;
    dword_140E30250 = v7;
    qword_140E30258 = v5 + (BugCheckParameter2 << 12);
    stru_140E30260.WorkerRoutine = (void (__fastcall *)(void *))MiBadMemoryLogger;
    stru_140E30260.Parameter = &dword_140E30248;
    dword_140E30248 = v10;
    ExQueueWorkItem(&stru_140E30260, DelayedWorkQueue);
  }
  return KeZeroPages(BugCheckParameter1, 0x1000uLL);
}
