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

__int64 __fastcall _AllowSetForegroundWindow(__int64 a1, __int64 a2)
{
  int v2; // r13d
  __int64 v3; // rbp
  char v4; // si
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  LastWokenThread *v10; // rcx
  __int64 v11; // r9
  const struct tagPROCESSINFO *v12; // r14
  unsigned int v13; // edi
  __int64 v14; // rdx
  char v15; // bl
  __int64 v16; // rax
  __int64 v17; // rdx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  char v19; // bp
  char v20; // r15
  int v21; // ebx
  __int64 v22; // rax
  unsigned __int64 ProcessInfo; // r15
  char v24; // bl
  char v25; // bp
  __int64 v26; // rax
  LastWokenThread *v27; // rcx
  char v28; // bp
  char v29; // r12
  int v30; // ebx
  int v31; // edi
  __int64 v32; // rax
  char v33; // bp
  char v34; // r14
  int v35; // ebx
  __int64 v36; // rax
  char v37; // bp
  char v38; // r12
  int v39; // ebx
  int v40; // edi
  __int64 v41; // rax
  bool v42; // bl
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  char v46; // bl
  __int64 v47; // rax
  __int64 v49; // [rsp+40h] [rbp-88h]
  __int64 v50; // [rsp+48h] [rbp-80h]
  _BYTE v51[80]; // [rsp+50h] [rbp-78h] BYREF

  v2 = a2;
  v3 = (int)a1;
  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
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
      v2);
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v12 = (const struct tagPROCESSINFO *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v10 = (LastWokenThread *)-*(_QWORD *)CurrentProcessWin32Process;
    v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v12 = (const struct tagPROCESSINFO *)(v9 & CurrentProcessWin32Process);
  }
  v13 = 2;
  if ( (v2 & 1) != 0 || CanForceForeground(v12, v9) )
  {
    if ( (_DWORD)v3 == -1 )
    {
      LastWokenThread::Clear(v10);
      v13 = 0;
      v18 = WPP_GLOBAL_Control;
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = *((_DWORD *)v12 + 14);
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        LODWORD(v49) = v21;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v22 + 56744),
          4u,
          2u,
          0x3Cu,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v49);
      }
    }
    else
    {
      CLockProcessByPid::CLockProcessByPid((__int64)v51, v3, 0, v11, 1);
      ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v51);
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v51);
      if ( ProcessInfo )
      {
        v27 = (LastWokenThread *)WPP_GLOBAL_Control;
        v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = *(_DWORD *)(ProcessInfo + 56);
          v31 = *((_DWORD *)v12 + 14);
          v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          LODWORD(v50) = v30;
          LODWORD(v49) = v31;
          WPP_RECORDER_AND_TRACE_SF_DD(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v32 + 56744),
            4u,
            2u,
            0x3Eu,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
            v49,
            v50);
        }
        if ( *(_QWORD *)(ProcessInfo + 336) )
        {
          v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v39 = *(_DWORD *)(ProcessInfo + 56);
            v40 = *((_DWORD *)v12 + 14);
            v41 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
            LODWORD(v50) = v39;
            LODWORD(v49) = v40;
            WPP_RECORDER_AND_TRACE_SF_DD(
              WPP_GLOBAL_Control->Logger,
              v37,
              v38,
              *(void **)(v41 + 56744),
              4u,
              2u,
              0x40u,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v49,
              v50);
          }
          v42 = 0;
          if ( (unsigned int)IsDesktopApp((__int64)v12) )
          {
            LOBYTE(v43) = 1;
            v42 = (unsigned int)LastWokenThread::Test(ProcessInfo, v43) == 3;
          }
          LOBYTE(v44) = v42;
          LastWokenThread::Set(*(_QWORD *)(ProcessInfo + 336), 1LL, v44);
          v13 = 1;
        }
        else
        {
          LastWokenThread::Clear(v27);
          v13 = 0;
          v18 = WPP_GLOBAL_Control;
          v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v35 = *(_DWORD *)(ProcessInfo + 56);
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
            LODWORD(v49) = v35;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v33,
              v34,
              *(void **)(v36 + 56744),
              4u,
              2u,
              0x3Fu,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v49);
          }
        }
      }
      else
      {
        v18 = WPP_GLOBAL_Control;
        v13 = 3;
        v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v26 + 56744),
            3u,
            2u,
            0x3Du,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
      }
    }
    if ( (v2 & 2) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20016) = 0LL;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v45);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v46,
          *(void **)(v47 + 56744),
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
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v15,
        *(void **)(v16 + 56744),
        4u,
        2u,
        0x3Bu,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
  }
  return v13;
}
