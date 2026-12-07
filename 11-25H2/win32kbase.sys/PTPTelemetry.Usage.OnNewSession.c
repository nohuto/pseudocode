/*
 * XREFs of ?OnNewSession@Usage@PTPTelemetry@@SAX_J@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     <none>
 */

void __fastcall PTPTelemetry::Usage::OnNewSession(LARGE_INTEGER a1, __int64 a2)
{
  LARGE_INTEGER *UserSessionState; // rax
  LARGE_INTEGER *v4; // rdi
  LARGE_INTEGER PerformanceCounter; // rax

  UserSessionState = (LARGE_INTEGER *)W32GetUserSessionState((LARGE_INTEGER)a1.QuadPart, a2);
  v4 = UserSessionState;
  if ( UserSessionState[1656].QuadPart < a1.QuadPart )
  {
    UserSessionState[1656] = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v4[1661].HighPart = 0;
    v4[1659] = PerformanceCounter;
  }
}
