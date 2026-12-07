/*
 * XREFs of ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 */

void __fastcall PTPTelemetry::Usage::OnEndSession(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  LARGE_INTEGER *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  LARGE_INTEGER PerformanceCounter; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = (LARGE_INTEGER *)UserSessionState;
  if ( *(__int64 *)(UserSessionState + 13256) > 0 )
  {
    if ( *(_QWORD *)(UserSessionState + 13264) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v5[1658] = PerformanceCounter;
    }
    v5[1660] = PerformanceCounter;
  }
  v6 = 1000 * a1 % gliQpcFreq.QuadPart;
  v7 = 1000 * a1 / gliQpcFreq.QuadPart;
  v9 = W32GetUserSessionState(v4, v6);
  v10 = v7 - *(_QWORD *)(v9 + 13088);
  if ( v10 > 0xEA60 )
  {
    PTPTelemetry::Usage::HandlePTPTelemetry(v10, v8);
    *(_QWORD *)(v9 + 13088) = v7;
  }
}
