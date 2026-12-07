/*
 * XREFs of RtlpReleaseHeapListLock
 * Callers:
 *     RtlLockHeapManagerForCloning
 *     RtlpEnumProcessHeaps
 *     RtlpSetRequestedFrontEndHeap
 *     RtlQueryProcessHeapInformation
 *     RtlSetHeapDebuggingInformation
 *     RtlUnlockHeapManagerForCloning
 *     RtlUnlockProcessHeapOnProcessTerminate
 * Callees:
 *     RtlLeaveCriticalSection
 */

NTSTATUS __fastcall RtlpReleaseHeapListLock(int a1)
{
  void *UniqueThread; // rcx

  if ( a1 )
  {
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    RtlpProcessHeapsLock.LockSemaphore = 0LL;
    RtlpProcessHeapsLock.OwningThread = UniqueThread;
    RtlpProcessHeapsLock.LockCount = -2;
    RtlpProcessHeapsLock.RecursionCount = 1;
  }
  return RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
}
