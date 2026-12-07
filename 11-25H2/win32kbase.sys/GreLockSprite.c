/*
 * XREFs of GreLockSprite
 * Callers:
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXPEAVPDEVOBJ@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

struct _GRETHREAD *__fastcall GreLockSprite(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return GreAcquireSemaphore<6,>(*(_ERESOURCE ***)(SessionState + 88), v5, v6);
}
