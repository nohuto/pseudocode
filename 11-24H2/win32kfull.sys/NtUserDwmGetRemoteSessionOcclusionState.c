/*
 * XREFs of NtUserDwmGetRemoteSessionOcclusionState
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtUserDwmGetRemoteSessionOcclusionState(__int64 a1)
{
  return *(int *)(W32GetUserSessionState(a1) + 56436);
}
