/*
 * XREFs of W32GetCurrentWin32kFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall W32GetCurrentWin32kFastMutex(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2) + 43736);
}
