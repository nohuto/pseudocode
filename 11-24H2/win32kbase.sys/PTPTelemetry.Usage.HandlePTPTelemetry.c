/*
 * XREFs of ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 * Callers:
 *     ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ?TraceLoggingPTPGestureUsageEvent@@YAXPEBUtagTPTELEMSTATE@@@Z
 *     ?TraceLoggingPTPUsageDetailsEvent@@YAXPEBUtagTPTELEMSTATE@@_J@Z
 *     memset
 */

void __fastcall PTPTelemetry::Usage::HandlePTPTelemetry(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rbx
  __int64 v4; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = UserSessionState + 13096;
  if ( *(_DWORD *)(UserSessionState + 13196) )
  {
    TraceLoggingPTPGestureUsageEvent((const struct tagTPTELEMSTATE *)(UserSessionState + 13096));
    if ( *(__int64 *)(v3 + 104) > 0 || *(__int64 *)(v3 + 128) > 0 || *(_DWORD *)(v3 + 16) || *(_DWORD *)(v3 + 24) )
    {
      TraceLoggingPTPUsageDetailsEvent((const struct tagTPTELEMSTATE *)v3, gliQpcFreq.QuadPart, v4);
    }
    memset((void *)v3, 0, 0x98uLL);
  }
}
