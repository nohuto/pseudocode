/*
 * XREFs of ActivateKSTInputProcessingHelper
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ?ActivateKSTInputProcessingHelper@KST@InputTraceLogging@@SAXXZ
 *     ?ShouldKSTInitializeHidSensor@@YA_NXZ
 *     InitializeSensorExplicitly
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 ActivateKSTInputProcessingHelper()
{
  char v0; // di
  char v1; // dl
  char v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // dl

  v0 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v1 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v2 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v2 = 0;
  }
  if ( v1 || v2 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x14u,
      &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  InputTraceLogging::KST::ActivateKSTInputProcessingHelper();
  if ( !*(_QWORD *)(W32GetUserSessionState(v4, v3) + 20408) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 344);
  }
  UserSessionState = W32GetUserSessionState(v6, v5);
  v8 = InitializeSensorExplicitly(0LL, *(struct IRegisterInputDispatcherObjects **)(UserSessionState + 20408));
  if ( v8 >= 0 && ShouldKSTInitializeHidSensor() )
  {
    v11 = W32GetUserSessionState(v10, v9);
    v8 = InitializeSensorExplicitly(2LL, *(struct IRegisterInputDispatcherObjects **)(v11 + 20408));
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v0 = 0;
  }
  if ( v12 || v0 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v0,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      2u,
      0x15u,
      &WPP_6181c045148c302f15541ca47eaaa118_Traceguids);
  }
  return v8 >= 0;
}
