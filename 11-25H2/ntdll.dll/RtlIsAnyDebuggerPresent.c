/*
 * XREFs of RtlIsAnyDebuggerPresent
 * Callers:
 *     RtlAssert
 *     RtlpReportHeapFailure
 *     RtlQueryProcessLockInformation
 *     RtlReportCriticalFailure
 *     RtlUnhandledExceptionFilter2
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsAnyDebuggerPresent(void)
{
  BOOLEAN result; // al

  result = NtCurrentPeb()->BeingDebugged;
  if ( !result )
  {
    return (SharedUserData.KdDebuggerEnabled & 3) == 3;
  }
  return result;
}
