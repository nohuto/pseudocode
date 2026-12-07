/*
 * XREFs of ?RestoreMouseCursors@@YAXXZ
 * Callers:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RestoreMouseCursors(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax

  v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 37504);
  _InterlockedOr((volatile signed __int32 *)(v1 + 100), 1u);
  UserSessionState = W32GetUserSessionState(v1);
  KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(UserSessionState + 37504) + 72LL), 1, 0);
}
