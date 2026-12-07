/*
 * XREFs of GetSessionDpiMetrics
 * Callers:
 *     xxxSetWindowNCMetrics
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSessionDpiMetrics(__int64 a1)
{
  return *(_QWORD *)(W32GetUserSessionState(a1) + 21056) + 7656LL;
}
