/*
 * XREFs of W32SetCurrentWin32kFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall W32SetCurrentWin32kFastMutex(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = W32GetUserSessionState(a1, a2);
  *(_QWORD *)(result + 43736) = a1;
  return result;
}
