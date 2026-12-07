/*
 * XREFs of IsCurrentSessionInServerSilo
 * Callers:
 *     InitializeGre
 *     SetConnectCompletedState
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

_BOOL8 IsCurrentSessionInServerSilo()
{
  return RtlGetCurrentServiceSessionId() != 0;
}
