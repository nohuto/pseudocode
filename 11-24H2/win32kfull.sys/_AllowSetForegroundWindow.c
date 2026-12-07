/*
 * XREFs of ?_AllowSetForegroundWindow@@YA?AW4AllowSetForegroundWindowResult@@KW4AllowSetForegroundWindowPolicy@@@Z
 * Callers:
 *     NtUserAllowSetForegroundWindow
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

__int64 __fastcall _AllowSetForegroundWindow(__int64 a1, int a2)
{
  __int64 v3; // rbp
  char v4; // si
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 CurrentProcessWin32Process; // rax
  LastWokenThread *v9; // rcx
  __int64 v10; // r9
  const struct tagPROCESSINFO *v11; // r14
  unsigned int v12; // edi
  char v13; // bl
  __int64 v14; // rax
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // bp
  char v17; // r15
  int v18; // ebx
  __int64 v19; // rax
  unsigned __int64 ProcessInfo; // r15
  __int64 v21; // rdx
  char v22; // bl
  char v23; // bp
  __int64 v24; // rax
  LastWokenThread *v25; // rcx
  char v26; // bp
  char v27; // r12
  int v28; // ebx
  int v29; // edi
  __int64 v30; // rax
  char v31; // bp
  char v32; // r14
  int v33; // ebx
  __int64 v34; // rax
  char v35; // bp
  char v36; // r12
  int v37; // ebx
  int v38; // edi
  __int64 v39; // rax
  bool v40; // bl
  __int64 v41; // rdx
  __int64 v42; // r8
  char v43; // bl
  __int64 v44; // rax
  __int64 v46; // [rsp+40h] [rbp-88h]
  __int64 v47; // [rsp+48h] [rbp-80h]
  _BYTE v48[80]; // [rsp+50h] [rbp-78h] BYREF

  v3 = (int)a1;
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x3Au,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v3,
      a2);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v11 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v9 = (LastWokenThread *)-*(_QWORD *)CurrentProcessWin32Process;
    v11 = (const struct tagPROCESSINFO *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v12 = 2;
  if ( (a2 & 1) != 0 || CanForceForeground(v11) )
  {
    if ( (_DWORD)v3 == -1 )
    {
      LastWokenThread::Clear(v9);
      v12 = 0;
      v15 = WPP_GLOBAL_Control;
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = *((_DWORD *)v11 + 14);
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
        LODWORD(v46) = v18;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(v19 + 56744),
          4u,
          2u,
          0x3Cu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v46);
      }
    }
    else
    {
      CLockProcessByPid::CLockProcessByPid((__int64)v48, v3, 0, v10, 1);
      ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v48);
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v48, v21);
      if ( ProcessInfo )
      {
        v25 = (LastWokenThread *)WPP_GLOBAL_Control;
        v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v28 = *(_DWORD *)(ProcessInfo + 56);
          v29 = *((_DWORD *)v11 + 14);
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v47) = v28;
          LODWORD(v46) = v29;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v26,
            v27,
            *(void **)(v30 + 56744),
            4u,
            2u,
            0x3Eu,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
            v46,
            v47);
        }
        if ( *(_QWORD *)(ProcessInfo + 336) )
        {
          v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v37 = *(_DWORD *)(ProcessInfo + 56);
            v38 = *((_DWORD *)v11 + 14);
            v39 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v47) = v37;
            LODWORD(v46) = v38;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v35,
              v36,
              *(void **)(v39 + 56744),
              4u,
              2u,
              0x40u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v46,
              v47);
          }
          v40 = 0;
          if ( (unsigned int)IsDesktopApp((__int64)v11) )
          {
            LOBYTE(v41) = 1;
            v40 = (unsigned int)LastWokenThread::Test(ProcessInfo, v41) == 3;
          }
          LOBYTE(v42) = v40;
          LastWokenThread::Set(*(_QWORD *)(ProcessInfo + 336), 1LL, v42);
          v12 = 1;
        }
        else
        {
          LastWokenThread::Clear(v25);
          v12 = 0;
          v15 = WPP_GLOBAL_Control;
          v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v33 = *(_DWORD *)(ProcessInfo + 56);
            v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v46) = v33;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v31,
              v32,
              *(void **)(v34 + 56744),
              4u,
              2u,
              0x3Fu,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v46);
          }
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        v12 = 3;
        v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v24 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v22,
            v23,
            *(void **)(v24 + 56744),
            3u,
            2u,
            0x3Du,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
      }
    }
    if ( (a2 & 2) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v15) + 20016) = 0LL;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v43 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v43,
          *(void **)(v44 + 56744),
          4u,
          2u,
          0x41u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v13,
        *(void **)(v14 + 56744),
        4u,
        2u,
        0x3Bu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
  }
  return v12;
}
