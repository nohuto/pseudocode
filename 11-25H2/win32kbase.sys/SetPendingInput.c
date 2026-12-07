/*
 * XREFs of SetPendingInput
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     EnterPowerCrit
 *     LeavePowerCrit
 */

__int64 __fastcall SetPendingInput(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = a1;
  EnterPowerCrit(a1, a2);
  if ( !*(_DWORD *)(W32GetUserSessionState(v4, v3) + 2684) )
  {
    *(_DWORD *)(W32GetUserSessionState(v6, v5) + 2688) = v2;
    *(_DWORD *)(W32GetUserSessionState(v8, v7) + 2684) = 1;
  }
  return LeavePowerCrit(v6, v5);
}
