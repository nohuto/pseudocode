/*
 * XREFs of EditionAllowProcessLaunchForegroundPolicy
 * Callers:
 *     <none>
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 *     IsCurrentSessionServiceSession
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall EditionAllowProcessLaunchForegroundPolicy(int a1)
{
  __int64 v2; // rdx
  char v3; // bl
  char v4; // si
  void *v5; // r9
  char v6; // bl
  char v7; // si
  char v8; // bp
  void *v9; // r9
  const struct tagPROCESSINFO **v10; // rsi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  char v14; // si
  char v15; // bp
  void *v16; // r9
  __int64 v18; // rdx
  char v19; // si
  char v20; // bp
  void *v21; // r9
  char v22; // si
  void *v23; // r9

  if ( !IsCurrentSessionServiceSession() )
  {
    v6 = 1;
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v7 = 0;
        }
        v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v9 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v2) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v7,
            v8,
            v9,
            4u,
            2u,
            0x4Au,
            (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
        }
      }
      else
      {
        if ( a1 != 3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1583);
        }
        v10 = (const struct tagPROCESSINFO **)PtiCurrent();
        LOBYTE(v12) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v10, v11);
        if ( v12 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v14 = 0;
          }
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v13) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v14,
              v15,
              v16,
              4u,
              2u,
              0x4Bu,
              (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
          }
        }
        else
        {
          if ( !CanForceForeground(v10[58], v13) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v6 = 0;
            }
            v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 56744);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v6,
                v22,
                v23,
                3u,
                2u,
                0x4Du,
                (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
            }
            return 0LL;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v19 = 0;
          }
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              v21,
              4u,
              2u,
              0x4Cu,
              (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
          }
        }
      }
    }
    return 1LL;
  }
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v5 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v2) + 56744);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      v5,
      3u,
      2u,
      0x49u,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
  }
  return 0LL;
}
