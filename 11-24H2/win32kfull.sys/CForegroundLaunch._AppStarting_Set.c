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
  __int64 v4; // rcx
  char v5; // di
  char v6; // bp
  int v7; // ebx
  __int64 UserSessionState; // rax
  _QWORD *v9; // rax
  CForegroundLaunch **v10; // rdx
  CForegroundLaunch *v11; // rax

  if ( *(_QWORD *)(W32GetUserGdiSessionState(this, a2) + 40) && *(_QWORD *)(W32GetUserSessionState(v4) + 45088) )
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
      v9 = (_QWORD *)Win32AllocPoolZInit(32LL, 1935766357LL);
      if ( v9 )
      {
        *v9 = a2;
        v9[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v10 = (CForegroundLaunch **)*((_QWORD *)this + 54);
        v11 = (CForegroundLaunch *)(v9 + 2);
        if ( *v10 != (CForegroundLaunch *)((char *)this + 424) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v11 = (char *)this + 424;
        *((_QWORD *)v11 + 1) = v10;
        *v10 = v11;
        *((_QWORD *)this + 54) = v11;
        *((_DWORD *)a2 + 3) |= 0x40u;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v5 = 0;
      }
      v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v7 = *((_DWORD *)a2 + 14);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v5,
          v6,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0x37u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v7);
      }
    }
  }
}
