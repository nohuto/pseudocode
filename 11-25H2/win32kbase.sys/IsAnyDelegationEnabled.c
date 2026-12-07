/*
 * XREFs of IsAnyDelegationEnabled
 * Callers:
 *     SetInputDelegationModeImpl
 *     UpdateDelegationTargetForMouseInput
 * Callees:
 *     <none>
 */

bool __fastcall IsAnyDelegationEnabled(__int64 a1, __int64 a2)
{
  return *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 20784) + 8LL) != 0;
}
