/*
 * XREFs of IsHostServiceSession
 * Callers:
 *     IsCurrentSessionHostServiceSession
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsHostServiceSession(int a1)
{
  ULONG CurrentServiceSessionId; // ecx
  _BOOL8 result; // rax

  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  result = 0LL;
  if ( a1 == CurrentServiceSessionId )
  {
    return CurrentServiceSessionId == 0;
  }
  return result;
}
