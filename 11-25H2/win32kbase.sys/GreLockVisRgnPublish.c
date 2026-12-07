/*
 * XREFs of GreLockVisRgnPublish
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0L@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

__int64 __fastcall GreLockVisRgnPublish(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return GreAcquireSemaphore<11,>(*(_ERESOURCE ***)(SessionState + 88), v5, v6);
}
