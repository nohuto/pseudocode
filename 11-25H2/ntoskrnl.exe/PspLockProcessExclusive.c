/*
 * XREFs of PspLockProcessExclusive
 * Callers:
 *     DbgkForwardException
 *     NtSetInformationProcess
 *     NtTerminateProcess
 *     PsFreezeProcess
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateProcess
 *     PspCreatePicoProcess
 *     PspExitLastThread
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
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall PspLockProcessExclusive(__int64 a1, struct _KTHREAD *a2)
{
  unsigned __int64 *v2; // rdi
  char *result; // rax
  char *v4; // rbx

  --a2->KernelApcDisable;
  v2 = (unsigned __int64 *)(a1 + 456);
  result = (char *)KeAbPreAcquire(a1 + 456, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
