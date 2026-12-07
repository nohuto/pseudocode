/*
 * XREFs of GreLockDynamicModeChange
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall GreLockDynamicModeChange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return GreAcquireSemaphore<1,>(*(__int64 **)(SessionState + 88), v5, v6);
}
