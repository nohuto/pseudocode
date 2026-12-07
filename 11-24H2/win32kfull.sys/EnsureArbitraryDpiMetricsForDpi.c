/*
 * XREFs of EnsureArbitraryDpiMetricsForDpi
 * Callers:
 *     GetDpiMetricsForDpi
 * Callees:
 *     ClearDpiMetrics
 *     EnsureDpiMetricsForDpi
 */

__int64 __fastcall EnsureArbitraryDpiMetricsForDpi(unsigned __int16 a1)
{
  __int64 UserSessionState; // rsi
  struct HLFONT__ **v3; // rbx
  __int16 v4; // ax

  UserSessionState = W32GetUserSessionState();
  v3 = (struct HLFONT__ **)(UserSessionState + 53624);
  v4 = *(_WORD *)(UserSessionState + 53704);
  if ( v4 != a1 )
  {
    if ( v4 )
    {
      ClearDpiMetrics(v3);
    }
    EnsureDpiMetricsForDpi((__int64)v3, a1);
    *(_WORD *)(UserSessionState + 53704) = a1;
  }
  return UserSessionState + 53624;
}
