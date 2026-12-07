/*
 * XREFs of SendMsgCleanup
 * Callers:
 *     xxxRestoreCsrssThreadDesktop
 * Callees:
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     xxxReceiverDied
 */

void __fastcall SendMsgCleanup(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rcx

  v3 = (_QWORD **)(W32GetUserSessionState(a1, a2) + 56640);
  v4 = *v3;
  while ( v4 != v3 )
  {
    v5 = (__int64)v4;
    v4 = (_QWORD *)*v4;
    if ( *(_QWORD *)(v5 + 32) == a1 || *(_QWORD *)(v5 + 64) == a1 )
    {
      SenderDied((struct tagSMS *)v5);
    }
    else if ( *(_QWORD *)(v5 + 40) == a1 )
    {
      xxxReceiverDied(v5);
    }
  }
}
