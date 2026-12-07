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
  char v4; // bp
  struct W32_PUSH_LOCK *v5; // rcx
  char v6; // bl
  char v7; // si
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char *v12; // rsi
  __int64 v13; // rcx
  unsigned __int64 ProcessInfo; // r15
  char v15; // r14
  int v16; // ebx
  __int64 v17; // rax
  _QWORD **v18; // rsi
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // r15
  char v22; // r14
  int v23; // ebx
  __int64 v24; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 *v26; // rcx
  __int64 v27; // rcx
  char v28; // si
  __int64 v29; // rcx
  __int64 v30; // [rsp+40h] [rbp-38h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v4 = 0;
  *((_BYTE *)this + 416) = a2;
  if ( a2 )
  {
    v5 = this;
LABEL_41:
    W32ReleasePushLockExclusiveEx(v5, 0);
    return;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x2Cu,
      (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
  }
  memset_0((char *)this + 8, 0, 0x50uLL);
  if ( (char *)this + 96 != (char *)this + 416 )
  {
    v12 = (char *)this + 116;
    do
    {
      ProcessInfo = CProcessAsPid::GetProcessInfo((CProcessAsPid *)(v12 - 20), v9, v10, v11);
      if ( ProcessInfo )
      {
        if ( *(_DWORD *)v12 == 1 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
          {
            v13 = WPP_GLOBAL_Control->Flags[0];
            if ( (v13 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
            {
              v4 = 1;
            }
          }
          v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v16 = *(_DWORD *)(ProcessInfo + 56);
            v17 = W32GetUserSessionState(v13);
            LODWORD(v30) = v16;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v4,
              v15,
              *(void **)(v17 + 56744),
              4u,
              2u,
              0x2Du,
              (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
              v30);
          }
          CForegroundLaunch::_ApplyBoost((__int64)this, ProcessInfo, 0);
          v4 = 0;
        }
        *(_QWORD *)(v12 - 4) = 0LL;
        *(_QWORD *)(v12 - 20) = 0LL;
        *(_QWORD *)(v12 - 12) = 0LL;
        *(_QWORD *)(v12 + 4) = 0LL;
      }
      v12 += 32;
    }
    while ( v12 - 20 != (char *)this + 416 );
  }
  v18 = (_QWORD **)((char *)this + 424);
  while ( 1 )
  {
    v19 = *v18;
    if ( *v18 == v18 )
    {
      break;
    }
    if ( (_QWORD **)v19[1] != v18 || (v20 = (_QWORD *)*v19, *(_QWORD **)(*v19 + 8LL) != v19) )
    {
      __fastfail(3u);
    }
    *v18 = v20;
    v21 = v19 - 2;
    v20[1] = v18;
    *(_DWORD *)(*(v19 - 2) + 12LL) &= 0xFFFFFEBF;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v4 = 1;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = *(_DWORD *)(*v21 + 56LL);
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v30) = v23;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v22,
        *(void **)(v24 + 56744),
        4u,
        2u,
        0x2Eu,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
        v30);
    }
    Win32FreePool(v21);
    v4 = 0;
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  IsEnabledDeviceUsageNoInline = Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline();
  v26 = (unsigned __int64 *)((char *)this + 448);
  if ( IsEnabledDeviceUsageNoInline )
  {
    W32AcquirePushLockExclusiveEx(v26, 0);
    if ( *((_QWORD *)this + 57) )
    {
      CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch *)((char *)this + 456));
      W32GetCurrentWin32kSessionId();
      ReportSessionLLPState(v27, 1);
    }
    v5 = (CForegroundLaunch *)((char *)this + 448);
    goto LABEL_41;
  }
  v28 = 0;
  W32AcquirePushLockExclusiveEx(v26, 0);
  if ( *((_QWORD *)this + 57) )
  {
    v28 = 1;
    CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch *)((char *)this + 456));
  }
  W32ReleasePushLockExclusiveEx((CForegroundLaunch *)((char *)this + 448), 0);
  if ( v28 )
  {
    W32GetCurrentWin32kSessionId();
    ReportSessionLLPState(v29, 1);
  }
}
