/*
 * XREFs of CaptureLogicalCursorPosToQMouseMove
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureLogicalCursorPosToQMouseMove@CMouseProcessor@@QEAAXPEAUtagQ@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall CaptureLogicalCursorPosToQMouseMove(struct tagQ *a1, __int64 a2)
{
  __int64 v3; // rcx
  CMouseProcessor *v4; // rax

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 3136);
  if ( v3 )
  {
    v4 = (CMouseProcessor *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    if ( v4 )
    {
      CMouseProcessor::CaptureLogicalCursorPosToQMouseMove(v4, a1);
    }
  }
}
