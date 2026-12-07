/*
 * XREFs of LeaveDitCompositionInputSinkQueryCrit_
 * Callers:
 *     NtUserCompositionInputSinkLuidFromPoint
 *     NtUserCompositionInputSinkViewInstanceIdFromPoint
 * Callees:
 *     <none>
 */

void __fastcall LeaveDitCompositionInputSinkQueryCrit_(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19984));
}
