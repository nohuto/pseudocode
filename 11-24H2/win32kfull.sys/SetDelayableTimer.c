/*
 * XREFs of ?SetDelayableTimer@@YAXKK@Z
 * Callers:
 *     InternalSetTimer
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     <none>
 */

void __fastcall SetDelayableTimer(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rax

  v2 = a1;
  v4 = -10000LL * (int)a1;
  if ( (_DWORD)a1 == a2 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    KeSetTimer(*(PKTIMER *)(UserSessionState + 45088), (LARGE_INTEGER)v4, 0LL);
  }
  else
  {
    v6 = W32GetUserSessionState(a1);
    KeSetCoalescableTimer(*(PKTIMER *)(v6 + 45088), (LARGE_INTEGER)v4, 0, a2 - v2, 0LL);
  }
}
