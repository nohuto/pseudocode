/*
 * XREFs of ?DeferMonitorIcoCurCreation@@YAXXZ
 * Callers:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall DeferMonitorIcoCurCreation(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax

  v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 37504);
  _InterlockedOr((volatile signed __int32 *)(v1 + 100), 4u);
  UserSessionState = W32GetUserSessionState(v1);
  KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(UserSessionState + 37504) + 72LL), 1, 0);
}
