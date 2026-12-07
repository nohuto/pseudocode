/*
 * XREFs of RtlGetActiveConsoleId
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 */

ULONG RtlGetActiveConsoleId(void)
{
  if ( RtlGetCurrentServiceSessionId() )
  {
    return *((_DWORD *)NtCurrentPeb()->SharedData + 1);
  }
  else
  {
    return SharedUserData.ActiveConsoleId;
  }
}
