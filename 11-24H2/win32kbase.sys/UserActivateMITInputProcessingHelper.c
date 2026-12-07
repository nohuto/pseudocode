/*
 * XREFs of UserActivateMITInputProcessingHelper
 * Callers:
 *     <none>
 * Callees:
 *     InitializeInputSensorsOnSharedThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall UserActivateMITInputProcessingHelper(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // di
  char v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  char v8; // dl

  v2 = WPP_GLOBAL_Control;
  v3 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( (_BYTE)a2 || v4 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      a2,
      v4,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x11u,
      &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v2, a2) + 20400) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 154);
  }
  v7 = InitializeInputSensorsOnSharedThread(v6, v5);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v8 || v3 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v3,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x12u,
      &WPP_4c37d3b938813951dcfe59f4edab31d1_Traceguids);
  }
  return v7 >= 0;
}
