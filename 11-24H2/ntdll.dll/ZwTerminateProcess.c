/*
 * XREFs of ZwTerminateProcess
 * Callers:
 *     __raise_securityfailure
 *     __report_gsfailure
 *     _LdrpInitialize
 *     LdrAppxHandleIntegrityFailure
 *     LdrpCompleteProcessCloning
 *     LdrpFatalExceptionFilter
 *     LdrpGenericExceptionFilter
 *     LdrpInitializeShimDllDependencies
 *     LdrpInitializeThread
 *     LdrpLoadShimEngine
 *     RtlAssert
 *     RtlExitUserProcess
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpProcessReflectionStartup
 *     RtlpWaitOnCriticalSection
 *     RtlReportExceptionEx
 *     RtlReportFatalFailure
 *     RtlUserThreadStart
 *     TppTerminateProcess
 *     UninitUser32Proc
 *     WerpBreakIntoDebuggerIfPresent
 * Callees:
 *     <none>
 */

NTSTATUS ZwTerminateProcess(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  NTSTATUS result; // eax

  result = 44;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
