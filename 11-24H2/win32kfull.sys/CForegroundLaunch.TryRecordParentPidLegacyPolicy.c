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
  int v7; // eax
  char v8; // di
  char v9; // al
  char v10; // r13
  int v11; // ebx
  __int64 v12; // rax
  char v13; // r15
  int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // [rsp+40h] [rbp-48h]
  char v17; // [rsp+90h] [rbp+8h]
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
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x2Fu,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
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
      v7 = *((_DWORD *)a2 + 3);
      v8 = 1;
      if ( *((_BYTE *)a2 + 1204) == 1 )
      {
        v9 = (*((_DWORD *)a2 + 3) & 0x40) != 0;
      }
      else if ( (v7 & 1) != 0 )
      {
        v9 = (v7 & 0x80100) != 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v10 = 0;
        }
        v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v11 = *((_DWORD *)a2 + 14);
          v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v10,
            v17,
            *(void **)(v12 + 56744),
            4u,
            2u,
            0x30u,
            (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
            v11);
        }
        v9 = CForegroundLaunch::_CheckAllowForeground(this, a2);
      }
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v8 = 0;
        }
        v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v14 = *((_DWORD *)a2 + 14);
          v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v16) = v14;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v13,
            *(void **)(v15 + 56744),
            4u,
            2u,
            0x31u,
            (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
            v16);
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
