/*
 * XREFs of ?_AppStarting_Clear@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::_AppStarting_Clear(CForegroundLaunch *this, struct tagPROCESSINFO *a2)
{
  char *v4; // rcx
  char *v5; // rax
  char *v6; // rdi
  struct tagPROCESSINFO **v7; // r14
  struct tagPROCESSINFO *v8; // rbx
  char v9; // si
  char v10; // bp
  int v11; // ebx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  char **v14; // rax

  if ( (*((_DWORD *)a2 + 3) & 0x40) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1214);
  }
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1216);
  }
  v4 = (char *)this + 424;
  v5 = (char *)*((_QWORD *)this + 53);
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == v4 )
    {
      break;
    }
    v7 = (struct tagPROCESSINFO **)(v5 - 16);
    v5 = *(char **)v5;
    v8 = *v7;
    if ( *v7 == a2 )
    {
      *((_DWORD *)v8 + 3) &= ~0x40u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v9 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v11 = *((_DWORD *)v8 + 14);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 56744),
          4u,
          2u,
          0x38u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
          v11);
      }
      v13 = *(_QWORD *)v6;
      if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (v14 = (char **)*((_QWORD *)v6 + 1), *v14 != v6) )
      {
        __fastfail(3u);
      }
      *v14 = (char *)v13;
      *(_QWORD *)(v13 + 8) = v14;
      Win32FreePool(v7);
      return;
    }
  }
}
