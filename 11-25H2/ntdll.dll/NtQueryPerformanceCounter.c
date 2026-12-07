/*
 * XREFs of NtQueryPerformanceCounter
 * Callers:
 *     LdrpGenSecurityCookie
 *     RtlGetInterruptTimePrecise
 *     RtlGetSystemTimePrecise
 *     RtlHeapTrkInitialize
 *     RtlpCallInterceptRoutine
 *     RtlpHeapTrkInterceptor
 *     RtlQueryPerformanceCounter
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryPerformanceCounter(PLARGE_INTEGER PerformanceCounter, PLARGE_INTEGER PerformanceFrequency)
{
  NTSTATUS result; // eax

  result = 49;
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
