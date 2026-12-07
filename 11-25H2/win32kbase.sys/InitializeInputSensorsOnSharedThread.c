/*
 * XREFs of InitializeInputSensorsOnSharedThread
 * Callers:
 *     UserActivateMITInputProcessingHelper
 * Callees:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_sd
 */

__int64 __fastcall InitializeInputSensorsOnSharedThread(__int64 a1, __int64 a2)
{
  int v2; // ebp
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  char v7; // di
  __int64 UserSessionState; // rax
  char v9; // r14
  char v10; // r15
  __int64 v11; // rcx
  const char *v12; // rbx
  __int64 v13; // rax
  unsigned int i; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // r14
  __int64 v18; // rcx
  const char *v19; // rbx
  __int64 v20; // rax
  __int64 v22; // [rsp+48h] [rbp-30h]

  v2 = -1073741823;
  v3 = 0;
  v6 = W32GetUserSessionState(a1, a2) + 3112;
  v7 = 1;
  while ( v3 < 3 )
  {
    if ( (unsigned int)(*(_DWORD *)(v6 + 48LL * v3 + 16) - 1) > 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1169);
    }
    if ( *(_DWORD *)(v6 + 48LL * v3 + 16) == 2 )
    {
      UserSessionState = W32GetUserSessionState(v5, v4);
      v2 = anonymous_namespace_::InitializeInputSensorPass1Worker(
             v3,
             *(struct IRegisterInputDispatcherObjects **)(UserSessionState + 20400));
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v9 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v9 = 0;
        }
        v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = 6LL * v3;
          v12 = *(const char **)(v6 + 48LL * v3 + 40);
          v13 = W32GetUserSessionState(v11, v4);
          WPP_RECORDER_AND_TRACE_SF_sd(
            WPP_GLOBAL_Control->Logger,
            v9,
            v10,
            *(void **)(v13 + 56728),
            2u,
            2u,
            0xFu,
            &WPP_267f428e08fe36dd168d266a1b7be9ce_Traceguids,
            v12,
            v2);
        }
        break;
      }
    }
    ++v3;
  }
  for ( i = 0; i < 3; ++i )
  {
    if ( *(_DWORD *)(v6 + 48LL * i + 16) == 2 )
    {
      v15 = *(_QWORD *)(v6 + 48LL * i + 24);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = 0;
        }
        v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = 6LL * i;
          v19 = *(const char **)(v6 + 48LL * i + 40);
          v20 = W32GetUserSessionState(v18, v16);
          LODWORD(v22) = v2;
          WPP_RECORDER_AND_TRACE_SF_sd(
            WPP_GLOBAL_Control->Logger,
            v7,
            v17,
            *(void **)(v20 + 56728),
            2u,
            2u,
            0x10u,
            &WPP_267f428e08fe36dd168d266a1b7be9ce_Traceguids,
            v19,
            v22);
        }
        return (unsigned int)v2;
      }
    }
  }
  return (unsigned int)v2;
}
