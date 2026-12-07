/*
 * XREFs of ?_AppStarting_Set@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::_AppStarting_Set(CForegroundLaunch *this, struct tagPROCESSINFO *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  char v7; // di
  char v8; // bp
  int v9; // ebx
  __int64 UserSessionState; // rax
  _QWORD *v11; // rax
  CForegroundLaunch **v12; // rdx
  CForegroundLaunch *v13; // rax

  if ( *(_QWORD *)(W32GetUserGdiSessionState(this, a2) + 40) && *(_QWORD *)(W32GetUserSessionState(v5, v4) + 45088) )
  {
    if ( *((_BYTE *)this + 416) )
    {
      if ( *((_BYTE *)a2 + 1204) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1179);
      }
      if ( (*((_DWORD *)a2 + 3) & 0x40) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1182);
      }
      if ( *((_BYTE *)this + 440) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1186);
      }
      v11 = (_QWORD *)Win32AllocPoolZInit(32LL, 1935766357LL);
      if ( v11 )
      {
        *v11 = a2;
        v11[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v12 = (CForegroundLaunch **)*((_QWORD *)this + 54);
        v13 = (CForegroundLaunch *)(v11 + 2);
        if ( *v12 != (CForegroundLaunch *)((char *)this + 424) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v13 = (char *)this + 424;
        *((_QWORD *)v13 + 1) = v12;
        *v12 = v13;
        *((_QWORD *)this + 54) = v13;
        *((_DWORD *)a2 + 3) |= 0x40u;
      }
    }
    else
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
        v9 = *((_DWORD *)a2 + 14);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          v8,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0x37u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
          v9);
      }
    }
  }
}
