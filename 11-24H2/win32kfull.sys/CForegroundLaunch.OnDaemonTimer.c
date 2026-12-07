/*
 * XREFs of ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 * Callers:
 *     ?OnDaemonTimer@ForegroundLaunch@@YAXXZ
 * Callees:
 *     ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 *     ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?OnDaemonTimer@LLP_STATE@CForegroundLaunch@@QEAA?AW4TimerResult@12@XZ
 *     ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 */

void __fastcall CForegroundLaunch::OnDaemonTimer(CForegroundLaunch *this)
{
  __int64 v2; // rcx
  char v3; // r14
  __int64 v4; // r12
  __int64 UserSessionState; // rax
  unsigned int *v6; // rdx
  __int64 v7; // r9
  CForegroundLaunch *v8; // rbx
  CForegroundLaunch *v9; // rdi
  unsigned int *v10; // r8
  __int64 v11; // r13
  __int64 *v12; // r15
  CForegroundLaunch *v13; // rsi
  __int64 v14; // rdx
  char v15; // r12
  int v16; // ebx
  __int64 v17; // rax
  CForegroundLaunch *v18; // rdx
  CForegroundLaunch **v19; // rax
  char *v20; // rdi
  __int64 v21; // r15
  char v22; // si
  char v23; // r14
  int v24; // ebx
  __int64 v25; // rax
  char *v26; // r14
  __int64 v27; // rcx
  unsigned __int64 ProcessInfo; // r13
  char v29; // r15
  char v30; // r12
  int v31; // ebx
  int v32; // edi
  int v33; // esi
  __int64 v34; // rax
  char v35; // di
  char v36; // si
  int v37; // ebx
  __int64 v38; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 *v40; // rcx
  __int64 v41; // rcx
  int v42; // edi
  __int64 v43; // rcx
  __int64 v44; // [rsp+40h] [rbp-58h]
  __int64 v45; // [rsp+48h] [rbp-50h]
  __int64 v46; // [rsp+50h] [rbp-48h]
  __int64 v48; // [rsp+B0h] [rbp+18h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  v3 = 0;
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 761);
  }
  v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
  UserSessionState = W32GetUserSessionState(v2);
  v8 = (CForegroundLaunch *)((char *)this + 424);
  v9 = (CForegroundLaunch *)*((_QWORD *)this + 53);
  v10 = &WPP_RECORDER_INITIALIZED;
  v11 = *(_QWORD *)&SharedUserData.SystemTime.LowPart
      - (unsigned int)(*(_DWORD *)(UserSessionState + 56696) + 300000000);
  if ( v9 != (CForegroundLaunch *)((char *)this + 424) )
  {
    while ( 1 )
    {
      v12 = (__int64 *)((char *)v9 - 16);
      v13 = v9;
      if ( v11 <= *((_QWORD *)v9 - 1) )
      {
        break;
      }
      v14 = *v12;
      v9 = *(CForegroundLaunch **)v9;
      v48 = *v12;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v3 = 1;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *(_DWORD *)(v14 + 56);
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v44) = v16;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v3,
          v15,
          *(void **)(v17 + 56744),
          4u,
          2u,
          0x28u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v44);
        v14 = v48;
        v8 = (CForegroundLaunch *)((char *)this + 424);
      }
      *(_DWORD *)(v14 + 12) &= 0xFFFFFEBF;
      v18 = *(CForegroundLaunch **)v13;
      if ( *(CForegroundLaunch **)(*(_QWORD *)v13 + 8LL) != v13
        || (v19 = (CForegroundLaunch **)*((_QWORD *)v13 + 1), *v19 != v13) )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      *((_QWORD *)v18 + 1) = v19;
      Win32FreePool(v12);
      v3 = 0;
      v10 = &WPP_RECORDER_INITIALIZED;
      if ( v9 == v8 )
      {
        v10 = &WPP_RECORDER_INITIALIZED;
        break;
      }
    }
    v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
  }
  v20 = (char *)this + 8;
  v21 = 5LL;
  do
  {
    if ( *(_QWORD *)v20 && v4 > *((_QWORD *)v20 + 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = *(_DWORD *)v20;
        v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v44) = v24;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v25 + 56744),
          4u,
          2u,
          0x29u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
          v44);
        v10 = &WPP_RECORDER_INITIALIZED;
      }
      *(_OWORD *)v20 = 0LL;
    }
    v20 += 16;
    --v21;
  }
  while ( v21 );
  if ( (char *)this + 96 != (char *)this + 416 )
  {
    v26 = (char *)this + 112;
    do
    {
      if ( *(_DWORD *)v26 == 4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 820);
      }
      ProcessInfo = CProcessAsPid::GetProcessInfo((CProcessAsPid *)(v26 - 16), (__int64)v6, (__int64)v10, v7);
      if ( ProcessInfo && v4 > *((_QWORD *)v26 + 1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v27 = WPP_GLOBAL_Control->Flags[0], (v27 & 2) == 0)
          || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v29 = 0;
        }
        v6 = &WPP_RECORDER_INITIALIZED;
        v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v31 = *((_DWORD *)v26 + 1);
          v32 = *(_DWORD *)v26;
          v33 = *(_DWORD *)(ProcessInfo + 56);
          v34 = W32GetUserSessionState(v27);
          LODWORD(v46) = v31;
          LODWORD(v45) = v32;
          LODWORD(v44) = v33;
          WPP_RECORDER_AND_TRACE_SF_Ddd(
            WPP_GLOBAL_Control->Logger,
            v29,
            v30,
            *(void **)(v34 + 56744),
            4u,
            2u,
            0x2Au,
            (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
            v44,
            v45,
            v46);
          v6 = &WPP_RECORDER_INITIALIZED;
        }
        if ( *((_DWORD *)v26 + 1) == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v35 = 0;
          }
          v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v37 = *(_DWORD *)(ProcessInfo + 56);
            v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v44) = v37;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v35,
              v36,
              *(void **)(v38 + 56744),
              4u,
              2u,
              0x2Bu,
              (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
              v44);
          }
          CForegroundLaunch::_ApplyBoost((__int64)this, ProcessInfo, 0);
        }
        *(_QWORD *)v26 = 0LL;
        *((_QWORD *)v26 - 2) = 0LL;
        *((_QWORD *)v26 - 1) = 0LL;
        *((_QWORD *)v26 + 1) = 0LL;
      }
      v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 50000000LL;
      v26 += 32;
    }
    while ( v26 - 16 != (char *)this + 416 );
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  IsEnabledDeviceUsageNoInline = Feature_LLPArgonFix__private_IsEnabledDeviceUsageNoInline();
  v40 = (unsigned __int64 *)((char *)this + 448);
  if ( IsEnabledDeviceUsageNoInline )
  {
    W32AcquirePushLockExclusiveEx(v40, 0);
    if ( (unsigned int)CForegroundLaunch::LLP_STATE::OnDaemonTimer((int *)this + 114) == 2 )
    {
      W32GetCurrentWin32kSessionId();
      ReportSessionLLPState(v41, 1);
    }
    W32ReleasePushLockExclusiveEx((CForegroundLaunch *)((char *)this + 448), 0);
  }
  else
  {
    W32AcquirePushLockExclusiveEx(v40, 0);
    v42 = CForegroundLaunch::LLP_STATE::OnDaemonTimer((int *)this + 114);
    W32ReleasePushLockExclusiveEx((CForegroundLaunch *)((char *)this + 448), 0);
    if ( v42 == 2 )
    {
      W32GetCurrentWin32kSessionId();
      ReportSessionLLPState(v43, 1);
    }
  }
}
