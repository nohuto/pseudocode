/*
 * XREFs of GreLockDynamicModeChange
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall GreLockDynamicModeChange(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  SessionState = W32GetSessionState(a1);
  return GreAcquireSemaphore<1,>(*(__int64 **)(SessionState + 88), v2, v3);
}
