/*
 * XREFs of EditionShowSystemCursor
 * Callers:
 *     NtUserShowSystemCursor
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 */

_BOOL8 __fastcall EditionShowSystemCursor(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 UserSessionState; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  return CursorApiRouter::HidePointer(*(CursorApiRouter **)(UserSessionState + 37496), v2 == 0);
}
