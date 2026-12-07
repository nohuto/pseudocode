/*
 * XREFs of RtlGetConsoleSessionForegroundProcessId
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

LONGLONG RtlGetConsoleSessionForegroundProcessId(void)
{
  if ( RtlGetCurrentServiceSessionId() )
  {
    return *((_QWORD *)NtCurrentPeb()->SharedData + 1);
  }
  else
  {
    return SharedUserData.ConsoleSessionForegroundProcessId;
  }
}
