/*
 * XREFs of ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     EditionPushExitingAppForegroundPolicy
 * Callees:
 *     ?_AppStarting_Clear@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?_RecordParentPidLegacyPolicy@CForegroundLaunch@@AEAAXPEAX@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::TryRecordParentPidLegacyPolicy(CForegroundLaunch *this, struct tagPROCESSINFO *a2)
{
  char v4; // di
  char v5; // bl
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // eax
  char v9; // di
  char v10; // al
  char v11; // r13
  int v12; // ebx
  __int64 v13; // rax
  char v14; // r15
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // [rsp+40h] [rbp-48h]
  char v18; // [rsp+90h] [rbp+8h]
  HANDLE ProcessId; // [rsp+A0h] [rbp+18h]

  if ( *((_BYTE *)this + 440) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v4 = 0;
    }
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x2Fu,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
    }
  }
  else
  {
    W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
    if ( *((_DWORD *)a2 + 96) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 969);
    }
    ProcessId = PsGetProcessId(*(PEPROCESS *)a2);
    if ( *((_BYTE *)this + 416) )
    {
      v8 = *((_DWORD *)a2 + 3);
      v9 = 1;
      if ( *((_BYTE *)a2 + 1204) == 1 )
      {
        v10 = (*((_DWORD *)a2 + 3) & 0x40) != 0;
      }
      else if ( (v8 & 1) != 0 )
      {
        v10 = (v8 & 0x80100) != 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v11 = 0;
        }
        v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v12 = *((_DWORD *)a2 + 14);
          v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v11,
            v18,
            *(void **)(v13 + 56744),
            4u,
            2u,
            0x30u,
            (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
            v12);
        }
        v10 = CForegroundLaunch::_CheckAllowForeground(this, a2);
      }
      if ( v10 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v15 = *((_DWORD *)a2 + 14);
          v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
          LODWORD(v17) = v15;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v9,
            v14,
            *(void **)(v16 + 56744),
            4u,
            2u,
            0x31u,
            (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
            v17);
        }
        CForegroundLaunch::_RecordParentPidLegacyPolicy(this, ProcessId);
      }
    }
    if ( (*((_DWORD *)a2 + 3) & 0x40) != 0 )
    {
      CForegroundLaunch::_AppStarting_Clear(this, a2);
    }
    W32ReleasePushLockExclusiveEx(this, 0);
  }
}
