/*
 * XREFs of EnterDitCompositionInputSinkQueryCrit_
 * Callers:
 *     NtUserCompositionInputSinkLuidFromPoint
 *     NtUserCompositionInputSinkViewInstanceIdFromPoint
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterDitCompositionInputSinkQueryCrit_(__int64 a1)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1);
  return ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19984));
}
