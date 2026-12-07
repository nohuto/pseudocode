/*
 * XREFs of EditionIsWinEventsDeferred
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EditionIsWinEventsDeferred(__int64 a1, __int64 a2)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2) + 58088) != 0;
}
