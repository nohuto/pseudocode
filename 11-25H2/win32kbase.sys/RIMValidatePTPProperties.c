/*
 * XREFs of RIMValidatePTPProperties
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMValidatePTPProperties(int a1, _DWORD *a2, __int64 a3)
{
  unsigned int v5; // edi
  char v6; // bl
  char v7; // si
  __int64 UserSessionState; // rax

  v5 = -1073741668;
  if ( a2[6] != 7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 21);
  }
  if ( a1 == 3 && (a2[92] & 0x80u) != 0 && a2[196] <= 6u )
  {
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v6 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v6 = 0;
    }
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 20520),
        3u,
        1u,
        0xAu,
        &WPP_7feda21c293d34506eb30305bf17985f_Traceguids);
    }
  }
  return v5;
}
