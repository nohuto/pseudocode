/*
 * XREFs of RtlExitUserProcess
 * Callers:
 *     RtlExitUserThread
 * Callees:
 *     EtwpShutdownPrivateLoggers
 *     LdrpAcquireLoaderLock
 *     LdrpDrainWorkQueue
 *     LdrpReleaseLoaderLock
 *     LdrShutdownProcess
 *     NtTerminateThread
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockProcessHeapOnProcessTerminate
 *     RtlReportSilentProcessExit
 *     RtlUnlockProcessHeapOnProcessTerminate
 *     ZwTerminateProcess
 */

void RtlExitUserProcess(NTSTATUS ExitStatus)
{
  void *UniqueThread; // rdx
  __int64 v3; // rcx

  EtwpShutdownPrivateLoggers();
  LdrpDrainWorkQueue((NtCurrentTeb()->SameTebFlags >> 12) & 1);
  LdrpAcquireLoaderLock();
  RtlEnterCriticalSection(&FastPebLock);
  RtlLockProcessHeapOnProcessTerminate();
  if ( ZwTerminateProcess(0LL, ExitStatus) < 0 )
  {
    RtlUnlockProcessHeapOnProcessTerminate(0);
    RtlLeaveCriticalSection(&FastPebLock);
    LdrpReleaseLoaderLock(v3, 0x12u, 0);
    NtTerminateThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ExitStatus);
  }
  else
  {
    RtlUnlockProcessHeapOnProcessTerminate(1u);
    UniqueThread = NtCurrentTeb()->ClientId.UniqueThread;
    FastPebLock.LockSemaphore = 0LL;
    FastPebLock.OwningThread = UniqueThread;
    FastPebLock.LockCount = -2;
    FastPebLock.RecursionCount = 1;
    RtlLeaveCriticalSection(&FastPebLock);
    RtlReportSilentProcessExit((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
    LdrShutdownProcess();
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
  }
}
