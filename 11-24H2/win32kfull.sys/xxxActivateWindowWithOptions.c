/*
 * XREFs of ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxSetActiveWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxSwpActivate@@YAHPEAUtagWND@@W4SwpActivateOptions@@@Z
 *     xxxHandleNCMouseGuys
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNEndMenuStateInternal
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     _anonymous_namespace_::ComputeWindowToActivate
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DDdD
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall xxxActivateWindowWithOptions(struct tagWND *a1, __int64 a2, int a3, int a4, int a5)
{
  int v6; // r12d
  unsigned int *v8; // rdx
  char v9; // si
  char v10; // r14
  char v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  char v15; // bl
  char v16; // di
  __int64 v17; // rax
  int v18; // r15d
  __int64 v19; // rdi
  char v20; // bl
  __int64 v21; // rax
  bool v22; // bl
  int v23; // r14d
  struct tagWND *v24; // rax
  bool v25; // zf
  __int16 v26; // r12
  struct tagTHREADINFO *v27; // rcx
  char v28; // r14
  char v29; // r15
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  char v33; // r15
  char v34; // bl
  char v35; // di
  __int64 v36; // rax
  char v37; // di
  char v38; // r14
  unsigned int v39; // ebx
  __int64 v40; // rcx
  __int64 v41; // rax
  char v42; // di
  int v43; // r14d
  char v44; // bl
  char v45; // di
  __int64 v46; // rax
  char v47; // r15
  char v48; // r12
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  char v52; // bl
  char v53; // di
  __int64 v54; // rax
  char v55; // bl
  char v56; // di
  __int64 v57; // rax
  char v58; // di
  char v59; // r15
  unsigned int ThreadId; // ebx
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // r14d
  WPP_TRACE_CONTROL_BLOCK *v64; // rcx
  char v65; // bl
  char v66; // di
  __int64 v67; // rax
  unsigned int v68; // r14d
  __int64 v69; // rcx
  char v70; // bl
  char v71; // di
  __int64 v72; // rax
  __int16 v73; // r8
  char v74; // bl
  void *v75; // r9
  const char *v76; // rax
  char v77; // bl
  __int64 v78; // rax
  __int64 v80; // [rsp+28h] [rbp-61h]
  USHORT v81; // [rsp+38h] [rbp-51h]
  __int64 v82; // [rsp+48h] [rbp-41h]
  __int64 v83; // [rsp+50h] [rbp-39h]
  char v84; // [rsp+69h] [rbp-20h]
  unsigned int ForegroundActivate; // [rsp+74h] [rbp-15h]
  struct tagTHREADINFO *v86; // [rsp+80h] [rbp-9h]
  __int128 v87; // [rsp+88h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+98h] [rbp+Fh] BYREF
  struct tagWND *v89; // [rsp+E8h] [rbp+5Fh]

  v89 = a1;
  v6 = a2;
  v86 = PtiCurrent((__int64)a1, a2);
  BugCheckParameter3[0] = -1LL;
  v8 = (unsigned int *)v86;
  BugCheckParameter3[1] = 0LL;
  v84 = 0;
  ForegroundActivate = 0;
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = *(_QWORD *)a1;
    PsGetThreadId(*(PETHREAD *)v86);
    UserSessionState = W32GetUserSessionState(v13);
    HIDWORD(v83) = HIDWORD(v12);
    WPP_RECORDER_AND_TRACE_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      v80,
      2u,
      0x62u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v15 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    v18 = a4;
  }
  else
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
    v18 = a4;
    LODWORD(v83) = a3;
    WPP_RECORDER_AND_TRACE_SF_DDdD(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v17 + 56744),
      4u,
      2u,
      0x63u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      v6,
      v83,
      a4,
      a5);
  }
  v19 = (__int64)v89;
  if ( (*(_BYTE *)(*((_QWORD *)v89 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v20,
        *(void **)(v21 + 56744),
        4u,
        2u,
        0x64u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
LABEL_172:
    v42 = 0;
    goto LABEL_173;
  }
  if ( v6 )
  {
    v87 = 0LL;
    if ( !anonymous_namespace_::ComputeWindowToActivate(v89, v6, a3, &v87) )
    {
      goto LABEL_165;
    }
    v24 = (struct tagWND *)v87;
    if ( !(_QWORD)v87 || (v23 = DWORD2(v87)) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3894);
      v24 = (struct tagWND *)v87;
      v23 = DWORD2(v87);
    }
    v25 = v89 == v24;
    v89 = v24;
    v19 = (__int64)v24;
    v22 = !v25;
  }
  else
  {
    if ( a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3882);
    }
    v22 = 0;
    v23 = 1;
    v84 = v18 == 1;
  }
  if ( !v19 )
  {
LABEL_165:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v78 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v77,
        *(void **)(v78 + 56744),
        4u,
        2u,
        0x65u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    goto LABEL_172;
  }
  if ( !v23 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3913);
  }
  if ( v22 )
  {
    Win32HM_LockIntoThread<0>((__int64)v86, v19, BugCheckParameter3);
  }
  v26 = a5;
  if ( (a5 & 0x100) != 0 && *(struct tagTHREADINFO **)(v19 + 16) != v86 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3922);
  }
  v27 = *(struct tagTHREADINFO **)(v19 + 16);
  if ( *((_QWORD *)v27 + 59) != *((_QWORD *)v86 + 59) )
  {
    if ( v27 == v86 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3976);
    }
    v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v86);
      v50 = W32GetUserSessionState(v49);
      WPP_RECORDER_AND_TRACE_SF_Dq(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v50 + 56744),
        v80,
        2u,
        0x6Au,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    if ( v23 == 5 )
    {
      v43 = 31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v70 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v70 = 0;
      }
      v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v70 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control);
        v81 = 107;
        goto LABEL_142;
      }
    }
    else
    {
      if ( v23 != 6 )
      {
        v51 = *(_QWORD *)(W32GetUserSessionState((unsigned int)(v23 - 5)) + 20064);
        if ( v51 != *((_QWORD *)v86 + 59) && *(_QWORD *)(W32GetUserSessionState(v51) + 20064) )
        {
          v42 = 0;
          goto LABEL_173;
        }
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
            0x6Du,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        if ( (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v86) )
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
            v57 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v55,
              v56,
              *(void **)(v57 + 56744),
              4u,
              2u,
              0x6Eu,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
          ForegroundActivate = tagTHREADINFO::GetForegroundActivate((__int64)v86);
        }
        else if ( *((_DWORD *)v86 + 239) || v84 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v58 = 0;
          }
          v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v86);
            v62 = W32GetUserSessionState(v61);
            LODWORD(v82) = ThreadId;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v58,
              v59,
              *(void **)(v62 + 56744),
              4u,
              2u,
              0x6Fu,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v82);
          }
          ForegroundActivate = 64;
        }
        v63 = v23 - 3;
        if ( v63 )
        {
          v26 = a5;
          if ( v63 == 1 )
          {
            v43 = 3;
          }
          else
          {
            v43 = 2;
          }
          goto LABEL_125;
        }
        v43 = 3;
        goto LABEL_124;
      }
      v43 = 31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v70 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v70 = 0;
      }
      v71 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v70 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v72 = W32GetUserSessionState(WPP_GLOBAL_Control);
        v81 = 108;
LABEL_142:
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v70,
          v71,
          *(void **)(v72 + 56744),
          4u,
          2u,
          v81,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        v26 = a5;
LABEL_125:
        v64 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v65 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v65 = 0;
        }
        v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v65 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v67 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v65,
            v66,
            *(void **)(v67 + 56744),
            4u,
            2u,
            0x70u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        v68 = v43 | 4;
        v69 = *(_QWORD *)(W32GetUserSessionState(v64) + 20064);
        if ( *(_QWORD *)(*((_QWORD *)v89 + 2) + 472LL) == v69
          && *(_QWORD *)(W32GetUserSessionState(v69) + 20064) == *((_QWORD *)v86 + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4104);
        }
        v73 = v26 & 0x100 | 4;
        if ( (v26 & 2) == 0 )
        {
          v73 = v26 & 0x100;
        }
        v42 = xxxSetForegroundWindowWithOptions((__int64)v89, v68, v73, v84);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v75 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
          v76 = "Success";
          if ( !v42 )
          {
            v76 = "Failure";
          }
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v9,
            v74,
            v75,
            4u,
            2u,
            0x71u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
            v76);
        }
        if ( v42 && ForegroundActivate )
        {
          tagTHREADINFO::SetForegroundActivate((__int64)v86, ForegroundActivate);
        }
        goto LABEL_173;
      }
    }
LABEL_124:
    v26 = a5;
    goto LABEL_125;
  }
  v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)v86);
    v31 = W32GetUserSessionState(v30);
    WPP_RECORDER_AND_TRACE_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      v28,
      v29,
      *(void **)(v31 + 56744),
      v80,
      2u,
      0x66u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    v19 = (__int64)v89;
  }
  v33 = anonymous_namespace_::FAllowForegroundActivate(v19, (__int64)v8);
  if ( v33 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v32 = WPP_GLOBAL_Control->Flags[0], (v32 & 2) == 0)
      || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v34 = 0;
    }
    v8 = &WPP_RECORDER_INITIALIZED;
    v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(v32);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 56744),
        4u,
        2u,
        0x67u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      v8 = &WPP_RECORDER_INITIALIZED;
    }
    if ( !*((_DWORD *)v86 + 239) )
    {
      ForegroundActivate = 32;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v37 = 0;
      }
      v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v39 = (unsigned int)PsGetThreadId(*(PETHREAD *)v86);
        v41 = W32GetUserSessionState(v40);
        LODWORD(v82) = v39;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v41 + 56744),
          4u,
          2u,
          0x68u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v82);
      }
    }
    v42 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v44 = 0;
    }
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 56744),
        4u,
        2u,
        0x69u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    v26 = a5 | 0x80;
    if ( !a4 )
    {
      v26 = a5 | 0x81;
    }
    v42 = anonymous_namespace_::xxxLocalActivateWindow(v89, 0LL, v26);
  }
  v43 = 2;
  if ( v33 )
  {
    goto LABEL_125;
  }
LABEL_173:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, (__int64)v8);
  return v42;
}
