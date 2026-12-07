/*
 * XREFs of ?SetDelayableTimer@@YAXKK@Z
 * Callers:
 *     InternalSetTimer
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     <none>
 */

void __fastcall SetDelayableTimer(__int64 a1, __int64 a2)
{
  int v2; // edi
  int v3; // esi
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rax

  v2 = a1;
  v3 = a2;
  v4 = -10000LL * (int)a1;
  if ( (_DWORD)a1 == (_DWORD)a2 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    KeSetTimer(*(PKTIMER *)(UserSessionState + 45088), (LARGE_INTEGER)v4, 0LL);
  }
  else
  {
    v6 = W32GetUserSessionState(a1, a2);
    KeSetCoalescableTimer(*(PKTIMER *)(v6 + 45088), (LARGE_INTEGER)v4, 0, v3 - v2, 0LL);
  }
}
