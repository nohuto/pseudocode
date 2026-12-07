/*
 * XREFs of GetSessionDpiMetrics
 * Callers:
 *     xxxSetWindowNCMetrics
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSessionDpiMetrics(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 7656LL;
}
