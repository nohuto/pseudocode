/*
 * XREFs of TppPoolpFree
 * Callers:
 *     RtlpTpWorkUnposted
 *     RtlQueueWorkItem
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppWorkerThread
 *     TpReleasePool
 *     TpUnreserveTaskPost
 * Callees:
 *     NtClose
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 *     TppDestroyTimerSubQueue
 */

LOGICAL __fastcall TppPoolpFree(char *BaseAddress)
{
  void *v2; // rcx
  char **v3; // r8
  PVOID *v4; // rdx

  v2 = (void *)*((_QWORD *)BaseAddress + 7);
  if ( v2 )
  {
    NtClose(v2);
    *((_QWORD *)BaseAddress + 7) = 0LL;
  }
  TppDestroyTimerSubQueue((__int64)(BaseAddress + 120));
  TppDestroyTimerSubQueue((__int64)(BaseAddress + 240));
  NtClose(*((HANDLE *)BaseAddress + 8));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, *((PVOID *)BaseAddress + 2));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, *((PVOID *)BaseAddress + 5));
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, *((PVOID *)BaseAddress + 6));
  RtlAcquireSRWLockExclusive(&TppPoolpListLock);
  v3 = (char **)*((_QWORD *)BaseAddress + 48);
  v4 = (PVOID *)*((_QWORD *)BaseAddress + 49);
  if ( v3[1] != BaseAddress + 384 || *v4 != BaseAddress + 384 )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  v3[1] = (char *)v4;
  RtlReleaseSRWLockExclusive(&TppPoolpListLock);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 786432, BaseAddress);
}
