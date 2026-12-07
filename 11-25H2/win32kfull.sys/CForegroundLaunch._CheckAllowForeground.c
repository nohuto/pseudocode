/*
 * XREFs of ?_CheckAllowForeground@CForegroundLaunch@@AEBA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_HasLegacyForegroundActivateRight@CForegroundLaunch@@AEBA_NPEAU_EPROCESS@@@Z
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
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
  char v5; // r12
  unsigned int v6; // r13d
  char v7; // si
  __int64 v8; // rcx
  __int64 ProcessInheritedFromUniqueProcessId; // rbx
  __int64 v10; // r9
  char v11; // r15
  int v12; // ebx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v16; // rdx
  const struct tagPROCESSINFO *ProcessWin32Process; // rax
  __int64 v18; // rdx
  const struct tagPROCESSINFO *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // si
  char v25; // r15
  int v26; // ebx
  __int64 v27; // rax
  char v28; // bl
  char v29; // r15
  __int64 v30; // rax
  __int64 v31; // rdx
  char v32; // bl
  char v33; // r15
  __int64 v34; // rax
  char v35; // r15
  PACCESS_TOKEN v36; // rax
  void *v37; // r13
  char v38; // r12
  int v39; // ebx
  __int64 v40; // rax
  __int64 v41; // rdx
  unsigned int v42; // eax
  WPP_TRACE_CONTROL_BLOCK *v43; // rcx
  char v44; // bl
  char v45; // si
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  char v49; // bl
  char v50; // si
  __int64 v51; // rax
  char v52; // bl
  char v53; // si
  __int64 v54; // rax
  char v55; // bl
  char v56; // r14
  __int64 v57; // rax
  WPP_TRACE_CONTROL_BLOCK *v58; // rcx
  char v59; // bl
  char v60; // r14
  __int64 v61; // rax
  __int64 v62; // rbx
  unsigned int *v63; // rax
  __int64 v64; // rdx
  char v65; // bl
  char v66; // si
  __int64 v67; // rax
  char v68; // bl
  char v69; // si
  __int64 v70; // rax
  char v71; // bl
  char v72; // r14
  __int64 v73; // rax
  char v74; // bl
  char v75; // r14
  __int64 v76; // rax
  char v77; // r14
  void *v78; // r9
  const char *v79; // rax
  __int64 v81; // [rsp+20h] [rbp-79h]
  __int64 v82; // [rsp+40h] [rbp-59h]
  __int64 v83; // [rsp+50h] [rbp-49h]
  _LUID AuthenticationId; // [rsp+58h] [rbp-41h] BYREF
  char v85[8]; // [rsp+60h] [rbp-39h] BYREF
  int v86; // [rsp+68h] [rbp-31h]
  PEPROCESS Process; // [rsp+78h] [rbp-21h]
  int v88; // [rsp+88h] [rbp-11h]
  unsigned int v91; // [rsp+118h] [rbp+7Fh]

  v2 = 0;
  if ( *((_BYTE *)this + 440) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1244);
  }
  v4 = 1;
  v5 = 1;
  v91 = 0;
  v6 = 0;
  v7 = 0;
  ProcessInheritedFromUniqueProcessId = PsGetProcessInheritedFromUniqueProcessId(*(_QWORD *)a2);
  v83 = ProcessInheritedFromUniqueProcessId;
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
    UserSessionState = W32GetUserSessionState(v8, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v2,
      v11,
      *(void **)(UserSessionState + 56744),
      4u,
      2u,
      0x39u,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
      v12);
    ProcessInheritedFromUniqueProcessId = v83;
  }
  while ( 1 )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v85, ProcessInheritedFromUniqueProcessId, 0, v10, 0);
    if ( v86 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v74 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v74 = 0;
      }
      v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v74 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v76 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v74,
          v75,
          *(void **)(v76 + 56744),
          4u,
          2u,
          0x3Eu,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
      }
LABEL_133:
      v7 = CForegroundLaunch::_HasLegacyForegroundActivateRight(this, *(struct _EPROCESS **)a2) != 0;
      goto LABEL_134;
    }
    v15 = v88;
    if ( (unsigned int)W32GetCurrentWin32kSessionId() != v15 )
    {
      break;
    }
    ProcessWin32Process = (const struct tagPROCESSINFO *)PsGetProcessWin32Process((__int64)Process);
    v19 = ProcessWin32Process;
    if ( !ProcessWin32Process || !*(_QWORD *)ProcessWin32Process )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v55 = 0;
      }
      v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v57 + 56744),
          4u,
          2u,
          0x3Fu,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
      }
      goto LABEL_133;
    }
    if ( !v5
      && ((unsigned int)IsShellProcess((__int64)ProcessWin32Process)
       || (v21 = *(_QWORD *)(v20 + 664)) != 0 && (*(_DWORD *)(v21 + 64) & 4) != 0) )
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
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v52,
          v53,
          *(void **)(v54 + 56744),
          4u,
          2u,
          0x40u,
          (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
      }
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v85);
      goto LABEL_61;
    }
    v7 = CanForceForeground(v19, v18);
    if ( !v7 )
    {
      v23 = *((_QWORD *)v19 + 42);
      if ( v23 && (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate(v23) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v24 = 0;
        }
        v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v26 = *((_DWORD *)v19 + 14);
          v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
          LODWORD(v82) = v26;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v24,
            v25,
            *(void **)(v27 + 56744),
            4u,
            2u,
            0x41u,
            (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
            v82);
        }
        v7 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v28 = 0;
        }
        v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v30 + 56744),
            4u,
            2u,
            0x42u,
            (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
        }
        v83 = PsGetProcessInheritedFromUniqueProcessId((__int64)Process);
        ProcessInheritedFromUniqueProcessId = v83;
        if ( !v5 )
        {
          goto LABEL_59;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v32 = 0;
        }
        v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v32 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v32,
            v33,
            *(void **)(v34 + 56744),
            4u,
            2u,
            0x43u,
            (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
        }
        v35 = 0;
        v5 = 0;
        v36 = PsReferencePrimaryToken(Process);
        v37 = v36;
        if ( v36 )
        {
          AuthenticationId = 0LL;
          if ( SeQueryAuthenticationIdToken(v36, &AuthenticationId) >= 0 )
          {
            if ( AuthenticationId.LowPart == luidSystem[0] && AuthenticationId.HighPart == luidSystem[1] )
            {
              v7 = 1;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
              {
                v35 = WPP_GLOBAL_Control->Level >= 4u;
              }
              v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v39 = *((_DWORD *)v19 + 14);
                v40 = W32GetUserSessionState(WPP_GLOBAL_Control, luidSystem[0]);
                LODWORD(v82) = v39;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v35,
                  v38,
                  *(void **)(v40 + 56744),
                  4u,
                  2u,
                  0x44u,
                  (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
                  v82);
              }
              *((_DWORD *)v19 + 3) |= 0x80000u;
              v5 = 0;
            }
            else
            {
              v7 = 0;
            }
          }
          ObfDereferenceObject(v37);
        }
        v6 = v91;
      }
    }
    ProcessInheritedFromUniqueProcessId = v83;
LABEL_59:
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v85);
    if ( v7 )
    {
      goto LABEL_137;
    }
    v42 = v6++;
    v91 = v6;
    if ( v42 >= 5 )
    {
      goto LABEL_61;
    }
  }
  v58 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v59 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v59 = 0;
  }
  v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v59 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v59,
      v60,
      *(void **)(v61 + 56744),
      4u,
      2u,
      0x3Au,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
  }
  v62 = *(_QWORD *)(W32GetUserSessionState(v58, v16) + 3056);
  v63 = (unsigned int *)UPDWORDPointer(0x2000LL);
  if ( (unsigned __int8)CInputGlobals::IsTimeFromLastInputEvent(v62, *v63) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v65 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v65 = 0;
    }
    v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v65 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v67 = W32GetUserSessionState(WPP_GLOBAL_Control, v64);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v65,
        v66,
        *(void **)(v67 + 56744),
        4u,
        2u,
        0x3Bu,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
    }
LABEL_118:
    v7 = 1;
    goto LABEL_134;
  }
  if ( !v5 )
  {
    goto LABEL_134;
  }
  if ( (*((_DWORD *)a2 + 3) & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v68 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v68 = 0;
    }
    v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v68 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v64);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v68,
        v69,
        *(void **)(v70 + 56744),
        4u,
        2u,
        0x3Cu,
        (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
    }
    goto LABEL_118;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v71 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v71 = 0;
  }
  v72 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v71 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v64);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v71,
      v72,
      *(void **)(v73 + 56744),
      4u,
      2u,
      0x3Du,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
  }
LABEL_134:
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v85);
  if ( v7 )
  {
    goto LABEL_137;
  }
LABEL_61:
  v43 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v44 = 0;
  }
  v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v44,
      v45,
      *(void **)(v46 + 56744),
      4u,
      2u,
      0x45u,
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v43, v41) + 20080)
    && (v48 = *(_QWORD *)(W32GetUserSessionState(v47, v41) + 20080), *(_DWORD *)(v48 + 680) <= 0x400u)
    && (*(_DWORD *)(v48 + 696) & 0x40) != 0 )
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
      v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v49,
        v50,
        *(void **)(v51 + 56744),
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
LABEL_137:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v78 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v41) + 56744);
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
      (GUID *)&WPP_85736f40b7083e94f8cee85e500cf1a6_Traceguids,
      v79);
  }
  return v7;
}
