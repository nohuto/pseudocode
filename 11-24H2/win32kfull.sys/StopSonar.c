/*
 * XREFs of StopSonar
 * Callers:
 *     EditionHandleSonarKeyEvent
 *     EditionStopSonar
 *     zzzStartSonar
 * Callees:
 *     ?SonarStop@Mouse@InputTraceLogging@@SAXXZ
 *     StopFade
 */

__int64 StopSonar()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 result; // rax

  InputTraceLogging::Mouse::SonarStop();
  StopFade(v0);
  result = W32GetUserSessionState(v1);
  *(_DWORD *)(result + 17348) = -1;
  return result;
}
