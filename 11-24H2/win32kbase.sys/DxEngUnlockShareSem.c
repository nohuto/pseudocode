/*
 * XREFs of DxEngUnlockShareSem
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall DxEngUnlockShareSem(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  SessionState = W32GetSessionState(a1);
  GreReleaseSemaphoreShared<1,>(*(_ERESOURCE ***)(SessionState + 88), v2, v3);
  return 1LL;
}
