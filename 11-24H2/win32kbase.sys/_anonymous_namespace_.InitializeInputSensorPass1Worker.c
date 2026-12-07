/*
 * XREFs of _anonymous_namespace_::InitializeInputSensorPass1Worker
 * Callers:
 *     InitializeInputSensorsOnSharedThread
 *     InitializeSensorExplicitly
 * Callees:
 *     ?InitializeSensor@CBaseInput@@QEAAJXZ
 *     ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall anonymous_namespace_::InitializeInputSensorPass1Worker(
        __int64 a1,
        struct IRegisterInputDispatcherObjects *a2)
{
  __int64 v3; // rbp
  int v4; // esi
  WPP_TRACE_CONTROL_BLOCK **v5; // rcx
  char v6; // di
  char v7; // r14
  const char *v8; // rbx
  void *v9; // r9
  WPP_TRACE_CONTROL_BLOCK **v10; // rcx
  char v11; // di
  char v12; // r14
  const char *v13; // rbx
  void *v14; // r9

  v3 = W32GetUserSessionState(a1, a2) + 48LL * (int)a1;
  v4 = CBaseInput::InitializeSensor(*(CBaseInput **)(v3 + 3136));
  if ( v4 >= 0 )
  {
    v4 = CBaseInput::RegisterDispatcherObject(*(CBaseInput **)(v3 + 3136), a2);
    if ( v4 < 0 )
    {
      v10 = &WPP_GLOBAL_Control;
      v11 = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        v10 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
        if ( ((unsigned __int8)v10 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
        {
          v11 = 1;
        }
      }
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = *(const char **)(v3 + 3152);
        v14 = *(void **)(W32GetUserSessionState(v10, WPP_GLOBAL_Control) + 56728);
        WPP_RECORDER_AND_TRACE_SF_sd(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          v14,
          2u,
          2u,
          0xBu,
          &WPP_267f428e08fe36dd168d266a1b7be9ce_Traceguids,
          v13,
          v4);
      }
    }
  }
  else
  {
    v5 = &WPP_GLOBAL_Control;
    v6 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v5 = (WPP_TRACE_CONTROL_BLOCK **)WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v5 & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        v6 = 1;
      }
    }
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = *(const char **)(v3 + 3152);
      v9 = *(void **)(W32GetUserSessionState(v5, WPP_GLOBAL_Control) + 56728);
      WPP_RECORDER_AND_TRACE_SF_sd(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        v9,
        2u,
        2u,
        0xAu,
        &WPP_267f428e08fe36dd168d266a1b7be9ce_Traceguids,
        v8,
        v4);
    }
  }
  return (unsigned int)v4;
}
