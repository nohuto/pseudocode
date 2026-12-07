/*
 * XREFs of InitializeSensorExplicitly
 * Callers:
 *     ActivateKSTInputProcessingHelper
 * Callees:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall InitializeSensorExplicitly(__int64 a1, struct IRegisterInputDispatcherObjects *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // rdx
  char v8; // di
  char v9; // bp
  const char *v10; // rbx
  void *v11; // r9
  char v12; // di
  char v13; // bp
  const char *v14; // rbx
  void *v15; // r9

  v3 = a1;
  v4 = W32GetUserSessionState(a1, a2) + 48LL * (int)a1;
  if ( !*(_QWORD *)(v4 + 3136) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1121);
  }
  v6 = anonymous_namespace_::InitializeInputSensorPass1Worker(v3, a2);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *(const char **)(v4 + 3152);
      v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5) + 56728);
      WPP_RECORDER_AND_TRACE_SF_sd(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v15,
        2u,
        2u,
        0xEu,
        &WPP_267f428e08fe36dd168d266a1b7be9ce_Traceguids,
        v14,
        v6);
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 3136) + 16LL))(*(_QWORD *)(v4 + 3136));
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v8 = 0;
      }
      v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v10 = *(const char **)(v4 + 3152);
        v11 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7) + 56728);
        WPP_RECORDER_AND_TRACE_SF_sd(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          v11,
          2u,
          2u,
          0xDu,
          &WPP_267f428e08fe36dd168d266a1b7be9ce_Traceguids,
          v10,
          v6);
      }
    }
  }
  return (unsigned int)v6;
}
