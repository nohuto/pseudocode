/*
 * XREFs of RtlpHeapTrkTrackStack
 * Callers:
 *     RtlpHeapTrkTrackAdd
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlCaptureStackBackTrace
 *     RtlCompareMemory
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 */

__int64 *RtlpHeapTrkTrackStack()
{
  __int64 v0; // rbp
  ULONG v1; // r15d
  _QWORD *Heap; // rsi
  __int64 v3; // rax
  __int64 *i; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  ULONG BackTraceHash[4]; // [rsp+20h] [rbp-238h] BYREF
  PVOID BackTrace[64]; // [rsp+30h] [rbp-228h] BYREF

  memset_thunk_772440563353939046(BackTrace, 0, 0x200uLL);
  BackTraceHash[0] = 0;
  v0 = RtlCaptureStackBackTrace(3u, 0x40u, BackTrace, BackTraceHash);
  BackTraceHash[0] %= 0x1EEFu;
  v1 = BackTraceHash[0];
  Heap = RtlAllocateHeap(HeapHandle, 0, 8 * v0 + 24);
  RtlAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801D3828 + 8LL * (v1 & 0xF)));
  v3 = qword_1801D3310;
  for ( i = *(__int64 **)(qword_1801D3310 + 16LL * v1); ; i = (__int64 *)*i )
  {
    v5 = v3 + 16LL * v1;
    if ( i == (__int64 *)v5 )
    {
      break;
    }
    if ( *((_WORD *)i + 8) == (_WORD)v0 )
    {
      if ( RtlCompareMemory(BackTrace, i + 3, 8 * v0) == 8 * v0 )
      {
        ++*((_DWORD *)i + 5);
        RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801D3828 + 8LL * (v1 & 0xF)));
        if ( Heap )
        {
          RtlFreeHeap(HeapHandle, 0, Heap);
        }
        return i;
      }
      v3 = qword_1801D3310;
    }
  }
  if ( Heap )
  {
    *((_WORD *)Heap + 8) = v0;
    *((_WORD *)Heap + 9) = v1;
    *((_DWORD *)Heap + 5) = 1;
    memmove(Heap + 3, BackTrace, 8 * v0);
    v6 = *(_QWORD *)v5;
    if ( *(_QWORD *)(*(_QWORD *)v5 + 8LL) != v5 )
    {
      __fastfail(3u);
    }
    *Heap = v6;
    Heap[1] = v5;
    *(_QWORD *)(v6 + 8) = Heap;
    *(_QWORD *)v5 = Heap;
    _InterlockedIncrement(&dword_1801D328C);
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801D3828 + 8LL * (BackTraceHash[0] & 0xF)));
    return Heap;
  }
  else
  {
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(qword_1801D3828 + 8LL * (v1 & 0xF)));
    return 0LL;
  }
}
