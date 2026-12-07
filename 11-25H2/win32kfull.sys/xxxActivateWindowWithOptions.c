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

char __fastcall xxxActivateWindowWithOptions(struct tagWND *a1, unsigned int a2, int a3, int a4, int a5)
{
  unsigned int *v8; // rdx
  char v9; // si
  char v10; // r14
  char v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  int v19; // r15d
  __int64 v20; // rdi
  char v21; // bl
  __int64 v22; // rax
  bool v23; // bl
  int v24; // r14d
  struct tagWND *v25; // rax
  bool v26; // zf
  __int16 v27; // r12
  struct tagTHREADINFO *v28; // rcx
  char v29; // r14
  char v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  char v36; // r15
  char v37; // bl
  char v38; // di
  __int64 v39; // rax
  char v40; // di
  char v41; // r14
  unsigned int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  char v46; // di
  int v47; // r14d
  char v48; // bl
  char v49; // di
  __int64 v50; // rax
  char v51; // r15
  unsigned int *v52; // rdx
  char v53; // r12
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  char v58; // bl
  char v59; // di
  __int64 v60; // rax
  __int64 v61; // rdx
  char v62; // bl
  char v63; // di
  __int64 v64; // rax
  char v65; // di
  char v66; // r15
  unsigned int ThreadId; // ebx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  int v71; // r14d
  WPP_TRACE_CONTROL_BLOCK *v72; // rcx
  char v73; // bl
  char v74; // di
  __int64 v75; // rax
  unsigned int v76; // r14d
  __int64 v77; // rdx
  __int64 v78; // rcx
  char v79; // bl
  char v80; // di
  __int64 v81; // rax
  __int16 v82; // r8
  char v83; // bl
  void *v84; // r9
  const char *v85; // rax
  char v86; // bl
  __int64 v87; // rax
  __int64 v89; // [rsp+28h] [rbp-61h]
  USHORT v90; // [rsp+38h] [rbp-51h]
  __int64 v91; // [rsp+48h] [rbp-41h]
  __int64 v92; // [rsp+50h] [rbp-39h]
  char v93; // [rsp+69h] [rbp-20h]
  unsigned int ForegroundActivate; // [rsp+74h] [rbp-15h]
  struct tagTHREADINFO *v95; // [rsp+80h] [rbp-9h]
  __int128 v96; // [rsp+88h] [rbp-1h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+98h] [rbp+Fh] BYREF
  struct tagWND *v98; // [rsp+E8h] [rbp+5Fh]

  v98 = a1;
  v95 = PtiCurrent();
  BugCheckParameter3[0] = -1LL;
  v8 = (unsigned int *)v95;
  BugCheckParameter3[1] = 0LL;
  v93 = 0;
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
    PsGetThreadId(*(PETHREAD *)v95);
    UserSessionState = W32GetUserSessionState(v14, v13);
    HIDWORD(v92) = HIDWORD(v12);
    WPP_RECORDER_AND_TRACE_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56744),
      v89,
      2u,
      0x62u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( !v16 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    v19 = a4;
  }
  else
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    v19 = a4;
    LODWORD(v92) = a3;
    WPP_RECORDER_AND_TRACE_SF_DDdD(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 56744),
      4u,
      2u,
      0x63u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
      a2,
      v92,
      a4,
      a5);
  }
  v20 = (__int64)v98;
  if ( (*(_BYTE *)(*((_QWORD *)v98 + 5) + 31LL) & 0xC0) == 0x40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v21,
        *(void **)(v22 + 56744),
        4u,
        2u,
        0x64u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
LABEL_173:
    v46 = 0;
    goto LABEL_174;
  }
  if ( a2 )
  {
    v96 = 0LL;
    if ( !anonymous_namespace_::ComputeWindowToActivate(v98, a2, a3, &v96) )
    {
      goto LABEL_166;
    }
    v25 = (struct tagWND *)v96;
    if ( !(_QWORD)v96 || (v24 = DWORD2(v96)) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3894);
      v25 = (struct tagWND *)v96;
      v24 = DWORD2(v96);
    }
    v26 = v98 == v25;
    v98 = v25;
    v20 = (__int64)v25;
    v23 = !v26;
  }
  else
  {
    if ( a3 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3882);
    }
    v23 = 0;
    v24 = 1;
    v93 = v19 == 1;
  }
  if ( !v20 )
  {
LABEL_166:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v9 = 0;
    }
    v86 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v87 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v86,
        *(void **)(v87 + 56744),
        4u,
        2u,
        0x65u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    goto LABEL_173;
  }
  if ( !v24 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3913);
  }
  if ( v23 )
  {
    Win32HM_LockIntoThread<0>((__int64)v95, v20, BugCheckParameter3);
  }
  v27 = a5;
  if ( (a5 & 0x100) != 0 && *(struct tagTHREADINFO **)(v20 + 16) != v95 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3922);
  }
  v28 = *(struct tagTHREADINFO **)(v20 + 16);
  if ( *((_QWORD *)v28 + 59) != *((_QWORD *)v95 + 59) )
  {
    if ( v28 == v95 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3976);
    }
    v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v52 = &WPP_RECORDER_INITIALIZED;
    v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v51 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v95);
      v56 = W32GetUserSessionState(v55, v54);
      WPP_RECORDER_AND_TRACE_SF_Dq(
        WPP_GLOBAL_Control->Logger,
        v51,
        v53,
        *(void **)(v56 + 56744),
        v89,
        2u,
        0x6Au,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      v52 = &WPP_RECORDER_INITIALIZED;
    }
    if ( v24 == 5 )
    {
      v47 = 31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v79 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v79 = 0;
      }
      v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v79 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v81 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        v90 = 107;
        goto LABEL_142;
      }
    }
    else
    {
      if ( v24 != 6 )
      {
        v57 = *(_QWORD *)(W32GetUserSessionState((unsigned int)(v24 - 5), &WPP_RECORDER_INITIALIZED) + 20064);
        if ( v57 != *((_QWORD *)v95 + 59) && *(_QWORD *)(W32GetUserSessionState(v57, v8) + 20064) )
        {
          v46 = 0;
          goto LABEL_174;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v58 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v58 = 0;
        }
        v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v58,
            v59,
            *(void **)(v60 + 56744),
            4u,
            2u,
            0x6Du,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        if ( (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v95) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v62 = 0;
          }
          v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v61);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v62,
              v63,
              *(void **)(v64 + 56744),
              4u,
              2u,
              0x6Eu,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
          }
          ForegroundActivate = tagTHREADINFO::GetForegroundActivate((__int64)v95);
        }
        else if ( *((_DWORD *)v95 + 239) || v93 )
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
            ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v95);
            v70 = W32GetUserSessionState(v69, v68);
            LODWORD(v91) = ThreadId;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v65,
              v66,
              *(void **)(v70 + 56744),
              4u,
              2u,
              0x6Fu,
              (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
              v91);
          }
          ForegroundActivate = 64;
        }
        v52 = &WPP_RECORDER_INITIALIZED;
        v71 = v24 - 3;
        if ( v71 )
        {
          v27 = a5;
          if ( v71 == 1 )
          {
            v47 = 3;
          }
          else
          {
            v47 = 2;
          }
          goto LABEL_125;
        }
        v47 = 3;
        goto LABEL_124;
      }
      v47 = 31;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v79 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v79 = 0;
      }
      v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v79 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v81 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
        v90 = 108;
LABEL_142:
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v79,
          v80,
          *(void **)(v81 + 56744),
          4u,
          2u,
          v90,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        v27 = a5;
LABEL_143:
        v52 = &WPP_RECORDER_INITIALIZED;
LABEL_125:
        v72 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v73 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v73 = 0;
        }
        v74 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v73 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v75 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v73,
            v74,
            *(void **)(v75 + 56744),
            4u,
            2u,
            0x70u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
        }
        v76 = v47 | 4;
        v78 = *(_QWORD *)(W32GetUserSessionState(v72, v52) + 20064);
        if ( *(_QWORD *)(*((_QWORD *)v98 + 2) + 472LL) == v78
          && *(_QWORD *)(W32GetUserSessionState(v78, v77) + 20064) == *((_QWORD *)v95 + 59) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4104);
        }
        v82 = v27 & 0x100 | 4;
        if ( (v27 & 2) == 0 )
        {
          v82 = v27 & 0x100;
        }
        v46 = xxxSetForegroundWindowWithOptions((__int64)v98, v76, v82, v93);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        v83 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v84 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8) + 56744);
          v85 = "Success";
          if ( !v46 )
          {
            v85 = "Failure";
          }
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v9,
            v83,
            v84,
            4u,
            2u,
            0x71u,
            (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
            v85);
        }
        if ( v46 && ForegroundActivate )
        {
          tagTHREADINFO::SetForegroundActivate((__int64)v95, ForegroundActivate);
        }
        goto LABEL_174;
      }
    }
LABEL_124:
    v27 = a5;
    goto LABEL_125;
  }
  v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)v95);
    v33 = W32GetUserSessionState(v32, v31);
    WPP_RECORDER_AND_TRACE_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      *(void **)(v33 + 56744),
      v89,
      2u,
      0x66u,
      (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    v20 = (__int64)v98;
  }
  v36 = anonymous_namespace_::FAllowForegroundActivate(v20);
  if ( v36 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v35 = WPP_GLOBAL_Control->Flags[0], (v35 & 2) == 0)
      || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v37 = 0;
    }
    v8 = &WPP_RECORDER_INITIALIZED;
    v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v39 = W32GetUserSessionState(v35, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v37,
        v38,
        *(void **)(v39 + 56744),
        4u,
        2u,
        0x67u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
      v8 = &WPP_RECORDER_INITIALIZED;
    }
    if ( !*((_DWORD *)v95 + 239) )
    {
      ForegroundActivate = 32;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v40 = 0;
      }
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v42 = (unsigned int)PsGetThreadId(*(PETHREAD *)v95);
        v45 = W32GetUserSessionState(v44, v43);
        LODWORD(v91) = v42;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(v45 + 56744),
          4u,
          2u,
          0x68u,
          (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids,
          v91);
      }
    }
    v46 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v48 = 0;
    }
    v49 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v50 + 56744),
        4u,
        2u,
        0x69u,
        (GUID *)&WPP_2a4cc7a376dd3576d93fb0ea2a736aad_Traceguids);
    }
    v27 = a5 | 0x80;
    if ( !a4 )
    {
      v27 = a5 | 0x81;
    }
    v46 = anonymous_namespace_::xxxLocalActivateWindow(v98, 0, v27);
  }
  v47 = 2;
  if ( v36 )
  {
    goto LABEL_143;
  }
LABEL_174:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, (__int64)v8);
  return v46;
}
