/*
 * XREFs of IsServiceSession
 * Callers:
 *     ?LogProcessInformation@ForegroundBoost@@YAXXZ
 *     IsCurrentSessionServiceSession
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsServiceSession(int a1)
{
  return a1 == RtlGetCurrentServiceSessionId();
}
