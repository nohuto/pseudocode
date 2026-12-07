/*
 * XREFs of EditionGetInputDesktopId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionGetInputDesktopId(__int64 a1)
{
  return *(_QWORD *)(W32GetUserSessionState(a1) + 19848);
}
