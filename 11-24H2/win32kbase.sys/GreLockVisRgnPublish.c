/*
 * XREFs of GreLockVisRgnPublish
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0L@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall GreLockVisRgnPublish(__int64 a1)
{
  __int64 SessionState; // rax
  __int64 v2; // rdx
  __int64 v3; // r8

  SessionState = W32GetSessionState(a1);
  return GreAcquireSemaphore<11,>(*(_ERESOURCE ***)(SessionState + 88), v2, v3);
}
