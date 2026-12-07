/*
 * XREFs of ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 * Callees:
 *     ?_AppStarting_Set@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@@Z
 *     ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sDD
 */

void __fastcall CForegroundLaunch::ApplyForegroundPolicyConsole(CForegroundLaunch *this, struct tagPROCESSINFO *a2)
{
  unsigned __int64 *v3; // rbx
  char v4; // bp
  char v5; // r14
  int v6; // ebx
  __int64 UserSessionState; // rax
  char v8; // bp
  char v9; // r14
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  struct tagPROCESSINFO *v14; // r14
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // al
  int v17; // ebx
  __int64 v18; // rax
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // bl
  __int64 v21; // rax
  __int64 v22; // rax
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  bool v24; // al
  int v25; // ebx
  __int64 v26; // rax
  char v27; // r15
  int v28; // ebx
  void *v29; // r9
  const char *v30; // rax
  __int64 v31; // [rsp+20h] [rbp-78h]
  __int64 v32; // [rsp+28h] [rbp-70h]
  __int64 v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  __int64 v35; // [rsp+40h] [rbp-58h]
  char v37; // [rsp+B0h] [rbp+18h]
  char v38; // [rsp+B0h] [rbp+18h]
  char v39; // [rsp+B0h] [rbp+18h]
  char v40; // [rsp+B0h] [rbp+18h]
  char v41; // [rsp+B8h] [rbp+20h]
  char v42; // [rsp+B8h] [rbp+20h]

  v3 = (unsigned __int64 *)this;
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
      v6 = *((_DWORD *)a2 + 14);
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x20u,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        v6);
    }
  }
  else
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = *((_DWORD *)a2 + 14);
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v37,
        *(void **)(v11 + 56744),
        4u,
        2u,
        0x21u,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        v10);
      v3 = (unsigned __int64 *)this;
    }
    W32AcquirePushLockExclusiveEx(v3, 0);
    if ( (*((_DWORD *)a2 + 3) & 1) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 635);
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
    v14 = (struct tagPROCESSINFO *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v14 = (struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
    }
    if ( (*((_DWORD *)a2 + 3) & 0x100) != 0 || CForegroundLaunch::_CheckAllowForeground((CForegroundLaunch *)v3, a2) )
    {
      if ( (*((_DWORD *)v14 + 3) & 0x40) == 0 )
      {
        CForegroundLaunch::_AppStarting_Set((CForegroundLaunch *)v3, v14);
      }
      *((_DWORD *)a2 + 3) |= 0x100u;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      v38 = v16;
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *((_DWORD *)a2 + 14);
        LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v18 = W32GetUserSessionState(v15);
        LODWORD(v35) = v17;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v38,
          v41,
          *(void **)(v18 + 56744),
          4u,
          2u,
          0x22u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v35);
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v39,
          *(void **)(v21 + 56744),
          4u,
          2u,
          0x23u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
      }
      v22 = W32GetUserSessionState(v19);
      *(_DWORD *)(v22 + 54352) |= 0x8000000u;
      *((_DWORD *)v14 + 3) |= 0x100u;
      v23 = WPP_GLOBAL_Control;
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v40 = v24;
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *((_DWORD *)v14 + 14);
        LOBYTE(v23) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        v26 = W32GetUserSessionState(v23);
        LODWORD(v35) = v25;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v40,
          v42,
          *(void **)(v26 + 56744),
          4u,
          2u,
          0x24u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v35);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = *((_DWORD *)v14 + 3);
      v29 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v30 = "set";
      if ( (v28 & 0x100) == 0 )
      {
        v30 = "NOT set";
      }
      WPP_RECORDER_AND_TRACE_SF_sDD(WPP_GLOBAL_Control->Logger, v8, v27, v29, v31, v32, v33, v34, v30);
    }
    W32ReleasePushLockExclusiveEx(this, 0);
  }
}
