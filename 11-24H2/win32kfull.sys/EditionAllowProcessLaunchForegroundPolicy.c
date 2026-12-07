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
  __int64 v3; // rcx
  char v4; // bl
  char v5; // si
  void *v6; // r9
  char v7; // bl
  char v8; // si
  char v9; // bp
  void *v10; // r9
  const struct tagPROCESSINFO **v11; // rsi
  int v12; // eax
  char v13; // si
  char v14; // bp
  void *v15; // r9
  char v17; // si
  char v18; // bp
  void *v19; // r9
  char v20; // si
  void *v21; // r9

  if ( !IsCurrentSessionServiceSession() )
  {
    v7 = 1;
    if ( a1 != 1 )
    {
      if ( a1 == 2 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v8 = 0;
        }
        v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            v9,
            v10,
            4u,
            2u,
            0x4Au,
            (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
        }
      }
      else
      {
        if ( a1 != 3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1581);
        }
        v11 = (const struct tagPROCESSINFO **)PtiCurrent(v3, v2);
        LOBYTE(v12) = IAMThreadAccessGranted((const struct tagTHREADINFO *)v11);
        if ( v12 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v13 = 0;
          }
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              v15,
              4u,
              2u,
              0x4Bu,
              (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
          }
        }
        else
        {
          if ( !CanForceForeground(v11[58]) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v7 = 0;
            }
            v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v7,
                v20,
                v21,
                3u,
                2u,
                0x4Du,
                (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
            }
            return 0LL;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v17 = 0;
          }
          v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v17,
              v18,
              v19,
              4u,
              2u,
              0x4Cu,
              (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
          }
        }
      }
    }
    return 1LL;
  }
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v6 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      v6,
      3u,
      2u,
      0x49u,
      (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
  }
  return 0LL;
}
