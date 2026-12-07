/*
 * XREFs of EditionShowSystemCursor
 * Callers:
 *     NtUserShowSystemCursor
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 */

_BOOL8 __fastcall EditionShowSystemCursor(__int64 a1)
{
  int v1; // ebx
  __int64 UserSessionState; // rax

  v1 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  return CursorApiRouter::HidePointer(*(CursorApiRouter **)(UserSessionState + 37496), v1 == 0);
}
