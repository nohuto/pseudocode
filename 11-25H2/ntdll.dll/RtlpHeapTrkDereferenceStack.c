/*
 * XREFs of RtlpHeapTrkDereferenceStack
 * Callers:
 *     RtlpHeapTrkInterceptor
 *     RtlpHeapTrkTrackRemove
 *     RtlpHeapTrkTrackRemoveHeap
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHeapTrkDereferenceStack(PVOID **BaseAddress)
{
  __int64 v2; // rdi
  PVOID *v4; // rdx
  PVOID *v5; // rax

  v2 = 8LL * (*((_WORD *)BaseAddress + 9) & 0xF);
  RtlAcquireSRWLockExclusive(*(PRTL_SRWLOCK *)(v2 + qword_1801D3830));
  if ( (*((_DWORD *)BaseAddress + 5))-- == 1 )
  {
    v4 = *BaseAddress;
    if ( (*BaseAddress)[1] != BaseAddress || (v5 = BaseAddress[1], *v5 != BaseAddress) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v4[1] = v5;
    _InterlockedDecrement(&dword_1801D328C);
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v2 + qword_1801D3830));
    RtlFreeHeap(HeapHandle, 0, BaseAddress);
  }
  else
  {
    RtlReleaseSRWLockExclusive(*(PRTL_SRWLOCK *)(v2 + qword_1801D3830));
  }
}
