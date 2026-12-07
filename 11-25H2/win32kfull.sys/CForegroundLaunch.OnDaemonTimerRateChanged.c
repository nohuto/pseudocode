/*
 * XREFs of ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 * Callers:
 *     ?OnDaemonTimerRateChanged@ForegroundLaunch@@YAX_N@Z
 * Callees:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     ?Disarm@LLP_STATE@CForegroundLaunch@@QEAAXXZ
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::OnDaemonTimerRateChanged(CForegroundLaunch *this, char a2)
{
  __int64 v4; // rdx
  char v5; // bp
  struct W32_PUSH_LOCK *v6; // rcx
  char v7; // bl
  char v8; // si
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rsi
  __int64 v14; // rcx
  unsigned __int64 ProcessInfo; // r15
  char v16; // r14
  int v17; // ebx
  __int64 v18; // rax
  _QWORD **v19; // rsi
  _QWORD *v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // r15
  char v23; // r14
  int v24; // ebx
  __int64 v25; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 *v27; // rcx
  __int64 v28; // rcx
  char v29; // si
  __int64 v30; // rcx
  __int64 v31; // [rsp+40h] [rbp-38h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v5 = 0;
  *((_BYTE *)this + 416) = a2;
  if ( a2 )
  {
    v6 = this;
LABEL_41:
    W32ReleasePushLockExclusiveEx(v6, 0);
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x2Cu,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
  }
  memset_0((char *)this + 8, 0, 0x50uLL);
  if ( (char *)this + 96 != (char *)this + 416 )
  {
    v13 = (char *)this + 116;
    do
    {
      ProcessInfo = CProcessAsPid::GetProcessInfo((CProcessAsPid *)(v13 - 20), v10, v11, v12);
      if ( ProcessInfo )
      {
        if ( *(_DWORD *)v13 == 1 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            v14 = WPP_GLOBAL_Control->Flags[0];
            if ( (v14 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
            {
              v5 = 1;
            }
          }
          v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v17 = *(_DWORD *)(ProcessInfo + 56);
            v18 = W32GetUserSessionState(v14, WPP_GLOBAL_Control);
            LODWORD(v31) = v17;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v5,
              v16,
              *(void **)(v18 + 56744),
              4u,
              2u,
              0x2Du,
              (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
              v31);
          }
          CForegroundLaunch::_ApplyBoost((__int64)this, ProcessInfo, 0);
          v5 = 0;
        }
        *(_QWORD *)(v13 - 4) = 0LL;
        *(_QWORD *)(v13 - 20) = 0LL;
        *(_QWORD *)(v13 - 12) = 0LL;
        *(_QWORD *)(v13 + 4) = 0LL;
      }
      v13 += 32;
    }
    while ( v13 - 20 != (char *)this + 416 );
  }
  v19 = (_QWORD **)((char *)this + 424);
  while ( 1 )
  {
    v20 = *v19;
    if ( *v19 == v19 )
    {
      break;
    }
    if ( (_QWORD **)v20[1] != v19 || (v21 = (_QWORD *)*v20, *(_QWORD **)(*v20 + 8LL) != v20) )
    {
      __fastfail(3u);
    }
    *v19 = v21;
    v22 = v20 - 2;
    v21[1] = v19;
    *(_DWORD *)(*(v20 - 2) + 12LL) &= 0xFFFFFEBF;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v5 = 1;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = *(_DWORD *)(*v22 + 56LL);
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      LODWORD(v31) = v24;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v23,
        *(void **)(v25 + 56744),
        4u,
        2u,
        0x2Eu,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
        v31);
    }
    Win32FreePool(v22);
    v5 = 0;
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  IsEnabledDeviceUsageNoInline = Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline();
  v27 = (unsigned __int64 *)((char *)this + 448);
  if ( IsEnabledDeviceUsageNoInline )
  {
    W32AcquirePushLockExclusiveEx(v27, 0);
    if ( *((_QWORD *)this + 57) )
    {
      CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch *)((char *)this + 456));
      W32GetCurrentWin32kSessionId();
      ReportSessionLLPState(v28, 1);
    }
    v6 = (CForegroundLaunch *)((char *)this + 448);
    goto LABEL_41;
  }
  v29 = 0;
  W32AcquirePushLockExclusiveEx(v27, 0);
  if ( *((_QWORD *)this + 57) )
  {
    v29 = 1;
    CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch *)((char *)this + 456));
  }
  W32ReleasePushLockExclusiveEx((CForegroundLaunch *)((char *)this + 448), 0);
  if ( v29 )
  {
    W32GetCurrentWin32kSessionId();
    ReportSessionLLPState(v30, 1);
  }
}
