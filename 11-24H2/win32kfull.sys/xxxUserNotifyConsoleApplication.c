/*
 * XREFs of ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 * Callers:
 *     xxxConsoleControl
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall xxxUserNotifyConsoleApplication(struct _CONSOLE_PROCESS_INFO *a1)
{
  __int64 v2; // r9
  char v3; // si
  char v4; // di
  char v5; // r14
  ULONG ProcessID; // ebx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  ForegroundLaunch *v9; // r8
  struct _EPROCESS *v10; // rdx
  int inited; // r14d
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // r14
  unsigned int v16; // ebx
  int v17; // ebx
  ULONG v18; // edi
  __int64 v19; // rax
  struct tagTHREADINFO *v20; // rax
  char v21; // di
  ULONG v22; // ebx
  __int64 v23; // rax
  char v24; // di
  ULONG v25; // ebx
  __int64 v26; // rax
  struct tagTHREADINFO *v27; // rax
  __int64 v28; // [rsp+48h] [rbp-19h]
  PVOID v29; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v30; // [rsp+60h] [rbp-1h]
  char v31; // [rsp+6Ch] [rbp+Bh]
  ForegroundLaunch *v32; // [rsp+70h] [rbp+Fh]
  __int64 v33; // [rsp+88h] [rbp+27h]

  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 19840) )
  {
    return 3221225506LL;
  }
  v3 = 1;
  v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ProcessID = a1->ProcessID;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xBu,
      (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
      ProcessID);
  }
  CLockProcessByPid::CLockProcessByPid((__int64)&v29, (int)a1->ProcessID, 0, v2, 1);
  v9 = v32;
  if ( v32 )
  {
    inited = xxxSetProcessInitState(v32, 0);
    if ( inited < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v3 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = a1->ProcessID;
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v28) = v25;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v3,
          v24,
          *(void **)(v26 + 56744),
          3u,
          3u,
          0xEu,
          (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
          v28);
      }
    }
    else if ( (a1->Flags & 1) != 0 )
    {
      ForegroundLaunch::ApplyForegroundPolicyConsole(v32, v10);
    }
    else
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v3 = 0;
      }
      v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v22 = a1->ProcessID;
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v28) = v22;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v3,
          v21,
          *(void **)(v23 + 56744),
          4u,
          3u,
          0xDu,
          (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
          v28);
      }
    }
    if ( v32 )
    {
      if ( (v31 & 8) != 0 )
      {
        v27 = PtiCurrent((__int64)v12, (__int64)v10);
        *((_QWORD *)v27 + 48) = v33;
      }
      CLockProcessByPid::_Cleanup(&v29);
    }
    return (unsigned int)inited;
  }
  else
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = v30;
      v18 = a1->ProcessID;
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v28) = v18;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v3,
        v15,
        *(void **)(v19 + 56744),
        3u,
        3u,
        0xCu,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
        v28,
        v17);
      v9 = v32;
    }
    v16 = v30;
    if ( v9 )
    {
      if ( (v31 & 8) != 0 )
      {
        v20 = PtiCurrent((__int64)v14, v8);
        *((_QWORD *)v20 + 48) = v33;
      }
      CLockProcessByPid::_Cleanup(&v29);
    }
    return v16;
  }
}
