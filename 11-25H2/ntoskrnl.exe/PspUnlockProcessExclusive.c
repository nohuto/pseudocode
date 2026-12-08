/*
 * XREFs of PspUnlockProcessExclusive
 * Callers:
 *     DbgkForwardException
 *     NtCreateUserProcess
 *     NtSetInformationProcess
 *     NtTerminateProcess
 *     PsFreezeProcess
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateProcess
 *     PspCreatePicoProcess
 *     PspExitLastThread
 *     PspExitThread
 *     PspInsertProcess
 *     PspInsertThread
 *     PspProcessClose
 *     PspRundownSingleProcess
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSyscallProviderOptIn
 *     PspThreadDelete
 *     PsSetProcessFaultInformation
 *     PsSetProcessTelemetryAppState
 *     PsSetProcessWin32Process
 *     PsTerminateMinimalProcess
 *     PsThawMultiProcess
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall PspUnlockProcessExclusive(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 456;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 456), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 456));
  }
  KeAbPostRelease(v1);
  return KeLeaveCriticalRegionThread();
}
