/*
 * XREFs of ?GenerateIAMKey@@YAXPEAUtagDESKTOP@@@Z
 * Callers:
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall GenerateIAMKey(struct tagDESKTOP *a1)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax

  if ( (unsigned int)SystemPrng((__int64)a1 + 5424, 8LL) )
  {
    *((_DWORD *)a1 + 1354) = 1;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2646);
    v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        v3,
        *(void **)(UserSessionState + 56744),
        2u,
        2u,
        0x2Cu,
        (GUID *)&WPP_a49c03e6e839363400af98a180cd9169_Traceguids);
    }
  }
}
