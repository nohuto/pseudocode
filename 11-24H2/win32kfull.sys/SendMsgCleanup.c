/*
 * XREFs of SendMsgCleanup
 * Callers:
 *     xxxRestoreCsrssThreadDesktop
 * Callees:
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     xxxReceiverDied
 */

void __fastcall SendMsgCleanup(__int64 a1)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rbx
  __int64 v4; // rcx

  v2 = (_QWORD **)(W32GetUserSessionState(a1) + 56640);
  v3 = *v2;
  while ( v3 != v2 )
  {
    v4 = (__int64)v3;
    v3 = (_QWORD *)*v3;
    if ( *(_QWORD *)(v4 + 32) == a1 || *(_QWORD *)(v4 + 64) == a1 )
    {
      SenderDied((struct tagSMS *)v4);
    }
    else if ( *(_QWORD *)(v4 + 40) == a1 )
    {
      xxxReceiverDied(v4);
    }
  }
}
