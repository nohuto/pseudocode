/*
 * XREFs of PostPendingMouseMove
 * Callers:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall PostPendingMouseMove(struct tagQ *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  CMouseProcessor *v5; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3136);
  if ( v4 )
  {
    if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4) )
    {
      CMouseProcessor::PostPendingMouseMove(v5, a1);
    }
  }
}
