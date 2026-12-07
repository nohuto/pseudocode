/*
 * XREFs of UserGetCSRSSProcess
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserGetCSRSSProcess(__int64 a1)
{
  return *(_QWORD *)(W32GetUserGdiSessionState(a1) + 40);
}
