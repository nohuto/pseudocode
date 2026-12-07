/*
 * XREFs of ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?_HasLegacyForegroundActivateRight@CForegroundLaunch@@AEBA_NPEAU_EPROCESS@@@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsShellProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_sD
 */

char __fastcall CForegroundLaunch::_CheckAllowForeground(CForegroundLaunch *this, const struct tagPROCESSINFO *a2)
{
  char v2; // r14
  char v4; // di
  char v5; // r13
  unsigned int v6; // r12d
  char v7; // si
  __int64 v8; // rcx
  __int64 ProcessInheritedFromUniqueProcessId; // rbx
  __int64 v10; // r9
  char v11; // r15
  int v12; // ebx
  __int64 UserSessionState; // rax
  int v14; // ebx
  const struct tagPROCESSINFO *ProcessWin32Process; // rax
  const struct tagPROCESSINFO *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v23; // si
  char v24; // r15
  int v25; // ebx
  __int64 v26; // rax
  char v27; // bl
  char v28; // r15
  __int64 v29; // rax
  char v30; // bl
  char v31; // r15
  __int64 v32; // rax
  char v33; // r15
  PACCESS_TOKEN v34; // rax
  char v35; // r12
  int v36; // ebx
  __int64 v37; // rax
  struct tagTHREADINFO *v38; // rax
  unsigned int v39; // eax
  WPP_TRACE_CONTROL_BLOCK *v40; // rcx
  char v41; // bl
  char v42; // si
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  char v46; // bl
  char v47; // si
  __int64 v48; // rax
  char v49; // bl
  char v50; // si
  __int64 v51; // rax
  char v52; // bl
  char v53; // r14
  __int64 v54; // rax
  WPP_TRACE_CONTROL_BLOCK *v55; // rcx
  char v56; // bl
  char v57; // r14
  __int64 v58; // rax
  __int64 v59; // rbx
  unsigned int *v60; // rax
  __int64 v61; // rdx
  WPP_TRACE_CONTROL_BLOCK *v62; // rcx
  char v63; // bl
  char v64; // si
  __int64 v65; // rax
  char v66; // bl
  char v67; // si
  __int64 v68; // rax
  char v69; // bl
  char v70; // r14
  __int64 v71; // rax
  struct tagTHREADINFO *v72; // rax
  char v73; // bl
  char v74; // r14
  __int64 v75; // rax
  __int64 v76; // rdx
  char v77; // r14
  void *v78; // r9
  const char *v79; // rax
  __int64 v81; // [rsp+20h] [rbp-79h]
  __int64 v82; // [rsp+40h] [rbp-59h]
  _LUID AuthenticationId; // [rsp+50h] [rbp-49h] BYREF
  PVOID v84; // [rsp+60h] [rbp-39h] BYREF
  int v85; // [rsp+68h] [rbp-31h]
  char v86; // [rsp+74h] [rbp-25h]
  PEPROCESS Process; // [rsp+78h] [rbp-21h]
  int v88; // [rsp+88h] [rbp-11h]
  __int64 v89; // [rsp+90h] [rbp-9h]
  unsigned int v92; // [rsp+110h] [rbp+77h]
  __int64 v93; // [rsp+118h] [rbp+7Fh]

  v2 = 0;
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1244);
  }
  v4 = 1;
  v5 = 1;
  v92 = 0;
  v6 = 0;
  v7 = 0;
  ProcessInheritedFromUniqueProcessId = PsGetProcessInheritedFromUniqueProcessId(*(_QWORD *)a2);
  v93 = ProcessInheritedFromUniqueProcessId;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v8 = WPP_GLOBAL_Control->Flags[0];
    if ( (v8 & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v2 = 1;
    }
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = *((_DWORD *)a2 + 14);
    UserSessionState = W32GetUserSessionState(v8);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v2,
      v11,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x39u,
      (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
      v12);
    ProcessInheritedFromUniqueProcessId = v93;
  }
  while ( 1 )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)&v84, ProcessInheritedFromUniqueProcessId, 0, v10, 0);
    if ( v85 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v73 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v73 = 0;
      }
      v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v73 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v75 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v73,
          v74,
          *(void **)(v75 + 56744),
          4u,
          2u,
          0x3Eu,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
      }
      goto LABEL_139;
    }
    v14 = v88;
    if ( (unsigned int)W32GetCurrentWin32kSessionId() != v14 )
    {
      break;
    }
    ProcessWin32Process = (const struct tagPROCESSINFO *)PsGetProcessWin32Process((__int64)Process);
    v16 = ProcessWin32Process;
    if ( !ProcessWin32Process || !*(_QWORD *)ProcessWin32Process )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v52 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v52 = 0;
      }
      v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v52,
          v53,
          *(void **)(v54 + 56744),
          4u,
          2u,
          0x3Fu,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
      }
LABEL_139:
      v7 = CForegroundLaunch::_HasLegacyForegroundActivateRight(this, *(struct _EPROCESS **)a2) != 0;
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v84, v76);
      goto LABEL_140;
    }
    if ( !v5
      && ((unsigned int)IsShellProcess((__int64)ProcessWin32Process)
       || (v19 = *(_QWORD *)(v18 + 664)) != 0 && (*(_DWORD *)(v19 + 64) & 4) != 0) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v49 = 0;
      }
      v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v51 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v49,
          v50,
          *(void **)(v51 + 56744),
          4u,
          2u,
          0x40u,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
      }
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v84, v17);
      goto LABEL_63;
    }
    v7 = CanForceForeground(v16);
    if ( !v7 )
    {
      v22 = *((_QWORD *)v16 + 42);
      if ( v22 && (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate(v22) )
      {
        v21 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v23 = 0;
        }
        v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v25 = *((_DWORD *)v16 + 14);
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v82) = v25;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v23,
            v24,
            *(void **)(v26 + 56744),
            4u,
            2u,
            0x41u,
            (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
            v82);
        }
        v7 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v27 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(v29 + 56744),
            4u,
            2u,
            0x42u,
            (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
        }
        v93 = PsGetProcessInheritedFromUniqueProcessId((__int64)Process);
        ProcessInheritedFromUniqueProcessId = v93;
        if ( !v5 )
        {
          goto LABEL_57;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v30 = 0;
        }
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v32 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v30,
            v31,
            *(void **)(v32 + 56744),
            4u,
            2u,
            0x43u,
            (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
        }
        v33 = 0;
        v5 = 0;
        v34 = PsReferencePrimaryToken(Process);
        if ( v34 )
        {
          AuthenticationId = 0LL;
          if ( SeQueryAuthenticationIdToken(v34, &AuthenticationId) >= 0 )
          {
            v21 = luidSystem[0];
            if ( AuthenticationId.LowPart == luidSystem[0]
              && (v21 = luidSystem[1], AuthenticationId.HighPart == (_DWORD)v21) )
            {
              v7 = 1;
              v21 = (__int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
              {
                v33 = WPP_GLOBAL_Control->Level >= 4u;
              }
              v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v36 = *((_DWORD *)v16 + 14);
                v37 = W32GetUserSessionState(WPP_GLOBAL_Control);
                LODWORD(v82) = v36;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v33,
                  v35,
                  *(void **)(v37 + 56744),
                  4u,
                  2u,
                  0x44u,
                  (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
                  v82);
              }
              *((_DWORD *)v16 + 3) |= 0x80000u;
              v6 = v92;
            }
            else
            {
              v7 = 0;
            }
          }
        }
      }
    }
    ProcessInheritedFromUniqueProcessId = v93;
LABEL_57:
    if ( Process )
    {
      if ( (v86 & 8) != 0 )
      {
        v38 = PtiCurrent(v21, v20);
        *((_QWORD *)v38 + 48) = v89;
      }
      CLockProcessByPid::_Cleanup(&v84);
    }
    if ( v7 )
    {
      goto LABEL_143;
    }
    v39 = v6++;
    v92 = v6;
    if ( v39 >= 5 )
    {
      goto LABEL_63;
    }
  }
  v55 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v56 = 0;
  }
  v57 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v56 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v58 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v56,
      v57,
      *(void **)(v58 + 56744),
      4u,
      2u,
      0x3Au,
      (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
  }
  v59 = *(_QWORD *)(W32GetUserSessionState(v55) + 3056);
  v60 = (unsigned int *)UPDWORDPointer(0x2000LL);
  if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v59, *v60) )
  {
    v62 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v63 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v63 = 0;
    }
    v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v63 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v65 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v63,
        v64,
        *(void **)(v65 + 56744),
        4u,
        2u,
        0x3Bu,
        (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
    }
    goto LABEL_120;
  }
  if ( v5 )
  {
    if ( (*((_DWORD *)a2 + 3) & 1) != 0 )
    {
      v62 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v66 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v66 = 0;
      }
      v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v66 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v68 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v66,
          v67,
          *(void **)(v68 + 56744),
          4u,
          2u,
          0x3Cu,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
      }
LABEL_120:
      v7 = 1;
    }
    else
    {
      v62 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v69 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v69 = 0;
      }
      v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v69 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v71 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v69,
          v70,
          *(void **)(v71 + 56744),
          4u,
          2u,
          0x3Du,
          (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
      }
    }
  }
  if ( Process )
  {
    if ( (v86 & 8) != 0 )
    {
      v72 = PtiCurrent((__int64)v62, v61);
      *((_QWORD *)v72 + 48) = v89;
    }
    CLockProcessByPid::_Cleanup(&v84);
  }
LABEL_140:
  if ( v7 )
  {
    goto LABEL_143;
  }
LABEL_63:
  v40 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v41 = 0;
  }
  v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v41,
      v42,
      *(void **)(v43 + 56744),
      4u,
      2u,
      0x45u,
      (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v40) + 20080)
    && (v45 = *(_QWORD *)(W32GetUserSessionState(v44) + 20080), *(_DWORD *)(v45 + 680) <= 0x400u)
    && (*(_DWORD *)(v45 + 696) & 0x40) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v46 = 0;
    }
    v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v46,
        v47,
        *(void **)(v48 + 56744),
        4u,
        2u,
        0x74u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    v7 = 1;
  }
  else
  {
    v7 = 0;
  }
LABEL_143:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v78 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v79 = "Yes";
    if ( !v7 )
    {
      v79 = "No";
    }
    WPP_RECORDER_AND_TRACE_SF_sD(
      WPP_GLOBAL_Control->Logger,
      v4,
      v77,
      v78,
      v81,
      2u,
      0x46u,
      (GUID *)&WPP_346eb6c93730345d1b3b53acb1005cf4_Traceguids,
      v79);
  }
  return v7;
}
