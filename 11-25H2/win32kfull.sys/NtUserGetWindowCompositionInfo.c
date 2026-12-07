/*
 * XREFs of NtUserGetWindowCompositionInfo
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 NtUserGetWindowCompositionInfo()
{
  ULONG v0; // eax

  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 18824);
  v0 = RtlNtStatusToDosError(STATUS_INVALID_HANDLE);
  UserSetLastError(v0);
  return 0LL;
}
