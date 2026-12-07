/*
 * XREFs of ?GetAppcommandQueue@@YAPEAUtagQ@@XZ
 * Callers:
 *     EditionHandleAndPostKeyEvent
 * Callees:
 *     <none>
 */

struct tagQ *__fastcall GetAppcommandQueue(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064)
    && ((v2 = *(_QWORD *)(W32GetUserSessionState(v1) + 20064), (v3 = *(_QWORD *)(v2 + 136)) != 0)
     || (v3 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 20064) + 144LL)) != 0) )
  {
    return *(struct tagQ **)(*(_QWORD *)(v3 + 16) + 472LL);
  }
  else
  {
    return 0LL;
  }
}
