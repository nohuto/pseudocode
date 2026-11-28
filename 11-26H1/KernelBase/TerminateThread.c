/*
 * XREFs of TerminateThread @ 0x180115EF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateThread(HANDLE hThread, DWORD dwExitCode)
{
  PRTL_CRITICAL_SECTION LoaderLock; // rdi
  CLIENT_ID ClientId; // xmm0
  int v6; // eax
  _OWORD ThreadInformation[5]; // [rsp+30h] [rbp-58h] BYREF

  memset(ThreadInformation, 0, 44);
  if ( hThread )
  {
    LoaderLock = NtCurrentPeb()->LoaderLock;
    if ( LoaderLock
      && NtQueryInformationThread(hThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL) >= 0
      && (HANDLE)*((_QWORD *)&ThreadInformation[1] + 1) == LoaderLock->OwningThread
      && !_InterlockedCompareExchange(&BaseTerminatedLoaderLockOwner, 1, 0) )
    {
      ClientId = NtCurrentTeb()->ClientId;
      xmmword_1803B4038 = ThreadInformation[1];
      xmmword_1803B4028 = (__int128)ClientId;
      RtlCaptureStackBackTrace(0, 8u, &BackTrace, 0LL);
    }
    TpCheckTerminateWorker(hThread);
    v6 = NtTerminateThread(hThread, dwExitCode);
    if ( v6 >= 0 )
      return 1;
    BaseSetLastNTError(v6);
  }
  else
  {
    RtlSetLastWin32Error(6u);
  }
  return 0;
}
