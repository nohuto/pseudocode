/*
 * XREFs of PostPendingMouseMove
 * Callers:
 *     ?CoalesceInputSourceMouseMoves@CMouseProcessor@@AEAAXPEAUtagQ@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 * Callees:
 *     ?PostPendingMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall PostPendingMouseMove(struct tagQ *a1, __int64 a2)
{
  __int64 v3; // rcx
  CMouseProcessor *v4; // rcx

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3136);
  if ( v3 )
  {
    if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3) )
    {
      CMouseProcessor::PostPendingMouseMove(v4, a1);
    }
  }
}
