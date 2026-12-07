/*
 * XREFs of ?GetAppcommandQueue@@YAPEAUtagQ@@XZ
 * Callers:
 *     EditionHandleAndPostKeyEvent
 * Callees:
 *     <none>
 */

struct tagQ *__fastcall GetAppcommandQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064)
    && ((v5 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20064), (v6 = *(_QWORD *)(v5 + 136)) != 0)
     || (v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20064) + 144LL)) != 0) )
  {
    return *(struct tagQ **)(*(_QWORD *)(v6 + 16) + 472LL);
  }
  else
  {
    return 0LL;
  }
}
