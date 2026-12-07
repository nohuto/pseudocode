/*
 * XREFs of DxEngLockShareSem
 * Callers:
 *     ?W32kAcquireDynamicModeChangeLockShared@@YAXXZ
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall DxEngLockShareSem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  GreAcquireSemaphoreShared<1,>(*(_QWORD **)(SessionState + 88), v5, v6);
  return 1LL;
}
