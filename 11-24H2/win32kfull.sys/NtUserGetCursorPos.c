/*
 * XREFs of NtUserGetCursorPos
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxGetCursorPos@@YAHPEAUtagPOINT@@K@Z
 */

LOGICAL NtUserGetCursorPos(PPOINT Point, ULONG CursorPosType)
{
  LOGICAL CursorPos; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterSharedCrit(0LL, 1LL);
  CursorPos = xxxGetCursorPos(Point, CursorPosType);
  UserSessionSwitchLeaveCrit(v6, v5);
  return CursorPos;
}
