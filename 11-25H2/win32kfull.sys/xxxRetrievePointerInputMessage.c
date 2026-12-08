/*
 * XREFs of xxxRetrievePointerInputMessage
 * Callers:
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?CheckCrossThreadInput@@YAHQEAUtagWND@@PEAUtagQMSG@@PEAH2PEAPEAU2@@Z
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?RetrieveMessage@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     CheckPwndFilter
 *     HMValidateHandleNoSecure
 *     IsPointerInputMessageWithState
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_LHH
 *     WPP_RECORDER_AND_TRACE_SF_LHHLLLL
 *     WPP_RECORDER_AND_TRACE_SF_lLHH
 *     WPP_RECORDER_AND_TRACE_SF_qLHH
 */

__int64 __fastcall xxxRetrievePointerInputMessage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int *a7,
        struct tagQMSG *a8,
        __int64 *a9,
        unsigned int *a10,
        unsigned __int64 *a11,
        unsigned __int64 *a12,
        int *a13,
        struct tagQMSG **a14)
{
  struct tagQMSG *v14; // rdi
  __int64 v15; // rbx
  unsigned __int64 v16; // r14
  unsigned int v17; // r15d
  bool v18; // cf
  char v19; // si
  char v20; // al
  char v21; // r13
  __int64 UserSessionState; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r13
  char v30; // di
  __int64 v31; // rax
  char v32; // di
  __int64 v33; // rax
  __int64 v34; // rax
  char v35; // bl
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  char v40; // bl
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdi
  char v45; // bl
  __int64 v46; // rax
  unsigned int v47; // r13d
  int v48; // eax
  char v49; // bl
  __int64 v50; // rax
  __int64 v51; // rcx
  char v52; // bl
  __int64 v53; // rax
  char v54; // bl
  void *v55; // r9
  int v56; // edx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  const struct CPointerInputFrame *v61; // rax
  const struct TELEMETRY_POINTER_FRAME_TIMES *v62; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // r8
  char v69; // r15
  char v70; // r14
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  char v79; // bl
  __int64 v80; // rax
  __int64 v81; // rcx
  int v82; // eax
  char v83; // bl
  __int64 v84; // rax
  char v85; // bl
  void *v86; // r9
  struct tagQMSG **v87; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v88; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v89; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v90; // [rsp+28h] [rbp-E0h]
  __int64 v91; // [rsp+30h] [rbp-D8h]
  __int64 v92; // [rsp+30h] [rbp-D8h]
  __int64 v93; // [rsp+38h] [rbp-D0h]
  __int64 v94; // [rsp+40h] [rbp-C8h]
  __int64 v95; // [rsp+40h] [rbp-C8h]
  __int64 v96; // [rsp+48h] [rbp-C0h]
  char v97; // [rsp+88h] [rbp-80h]
  unsigned int v98; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v99; // [rsp+90h] [rbp-78h]
  unsigned __int64 v100; // [rsp+98h] [rbp-70h]
  int v101; // [rsp+A0h] [rbp-68h] BYREF
  int v102; // [rsp+A4h] [rbp-64h] BYREF
  unsigned int v103; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v104; // [rsp+ACh] [rbp-5Ch] BYREF
  __int64 v105; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v106; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v107; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v108; // [rsp+C8h] [rbp-40h]
  __int128 v109; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v110; // [rsp+E0h] [rbp-28h]
  __int128 v111; // [rsp+F0h] [rbp-18h]
  __int128 v112; // [rsp+100h] [rbp-8h]
  __int128 v113; // [rsp+110h] [rbp+8h]
  __int128 v114; // [rsp+120h] [rbp+18h]
  __int128 v115; // [rsp+130h] [rbp+28h]
  __int128 v116; // [rsp+148h] [rbp+40h] BYREF
  __int128 v117; // [rsp+158h] [rbp+50h]
  __int128 v118; // [rsp+168h] [rbp+60h]
  __int128 v119; // [rsp+178h] [rbp+70h]
  __int128 v120; // [rsp+188h] [rbp+80h]
  __int128 v121; // [rsp+198h] [rbp+90h]
  __int128 v122; // [rsp+1A8h] [rbp+A0h]
  __int64 v123; // [rsp+208h] [rbp+100h] BYREF
  __int64 v124; // [rsp+210h] [rbp+108h]
  unsigned int v125; // [rsp+218h] [rbp+110h]
  unsigned int v126; // [rsp+220h] [rbp+118h]

  v126 = a4;
  v125 = a3;
  v124 = a2;
  v123 = a1;
  v14 = a8;
  v15 = a1;
  v107 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  v16 = *((_QWORD *)a8 + 4);
  v17 = *((_DWORD *)a8 + 6);
  v100 = *((_QWORD *)a8 + 5);
  v18 = __CFSHR__(*((_DWORD *)a8 + 25), 6);
  v98 = 0;
  v102 = 0;
  v99 = -v18;
  v101 = 0;
  v104 = 0;
  v103 = 0;
  v19 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  v97 = v20;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v21 = 0;
  }
  if ( v20 || v21 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_LHH(
      WPP_GLOBAL_Control->Logger,
      v97,
      v21,
      *(void **)(UserSessionState + 56744),
      (__int64)v87,
      v91,
      0xAu,
      v94);
  }
  v23 = *(_QWORD *)(v15 + 1376);
  v24 = 256LL;
  if ( (v23 & 0x100) != 0 )
  {
    *a9 = 0LL;
    *a13 = 0;
    return 2LL;
  }
  if ( a6 )
  {
    v29 = v100;
  }
  else
  {
    *(_QWORD *)(v15 + 1376) = v23 | 0x100;
    EtwTraceBeginPointerSetTargetWindows(v17);
    v28 = W32GetUserSessionState(v27, v26);
    v29 = v100;
    if ( !(unsigned int)CTouchProcessor::SetPointerFrameTargetWindows(
                          *(_QWORD *)(v28 + 3256),
                          v15,
                          v100,
                          v17,
                          (__int64)&v101) )
    {
      if ( v101 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
          || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v30 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v19 = 0;
        }
        if ( v30 || v19 )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_LHH(
            WPP_GLOBAL_Control->Logger,
            v30,
            v19,
            *(void **)(v31 + 56744),
            (__int64)v87,
            v91,
            0xBu,
            v94);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
          || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v32 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v19 = 0;
        }
        if ( v32 || v19 )
        {
          v33 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
          WPP_RECORDER_AND_TRACE_SF_LHH(
            WPP_GLOBAL_Control->Logger,
            v32,
            v19,
            *(void **)(v33 + 56744),
            (__int64)v87,
            v91,
            0xCu,
            v94);
        }
      }
      EtwTraceEndPointerSetTargetWindows(v17);
      *(_QWORD *)(v15 + 1376) &= ~0x100uLL;
      return (unsigned int)(v101 != 0) + 3;
    }
    EtwTraceEndPointerSetTargetWindows(v17);
    v34 = *(_QWORD *)(v15 + 472);
    *(_QWORD *)(v15 + 1376) &= ~0x100uLL;
    if ( *(struct tagQMSG **)(v34 + 104) != v14 )
    {
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v19 = 0;
      }
      if ( v35 || v19 )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v35,
          v19,
          *(void **)(v36 + 56744),
          (__int64)v87,
          v91,
          0xDu,
          v94);
      }
      return 4LL;
    }
  }
  if ( v17 == 595 )
  {
    v37 = *((_QWORD *)v14 + 2);
    v107 = v37;
    v102 = 1;
    v98 = 1;
    v104 = 1;
    v103 = 0;
    v105 = 0LL;
  }
  else
  {
    v38 = W32GetUserSessionState(v24, 0LL);
    if ( !(unsigned int)CTouchProcessor::GetPointerMessageInfo(
                          *(_QWORD *)(v38 + 3256),
                          v29,
                          v99,
                          (__int64)&v107,
                          (__int64)&v102,
                          (__int64)&v98,
                          (__int64)&v104,
                          (__int64)&v103) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v40 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v40 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v19 = 0;
      }
      if ( v40 || v19 )
      {
        v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v40,
          v19,
          *(void **)(v41 + 56744),
          (__int64)v87,
          v91,
          0xEu,
          v94);
      }
      return 3LL;
    }
    LODWORD(v37) = v107;
  }
  v42 = HMValidateHandleNoSecure(v37, 1);
  v108 = v42;
  v44 = v42;
  if ( !v42 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v45 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v19 = 0;
    }
    if ( v45 || v19 )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
      WPP_RECORDER_AND_TRACE_SF_LHH(
        WPP_GLOBAL_Control->Logger,
        v45,
        v19,
        *(void **)(v46 + 56744),
        (__int64)v87,
        v91,
        0xFu,
        v94);
    }
    return 3LL;
  }
  if ( !(unsigned int)CheckPwndFilter(v42, v124) )
  {
    return 4LL;
  }
  v47 = v17;
  if ( a5 && v98 != 1 )
  {
    switch ( v17 )
    {
      case 0x245u:
        v47 = 577;
        break;
      case 0x246u:
        v47 = 578;
        break;
      case 0x247u:
        v47 = 579;
        break;
    }
  }
  if ( v125 || v126 != -1 )
  {
    if ( v125 <= v126 )
    {
      if ( v47 < v125 || v47 > v126 )
      {
        return 4LL;
      }
    }
    else
    {
      if ( v47 < v126 || (v48 = 0, v47 > v125) )
      {
        v48 = 1;
      }
      if ( !v48 )
      {
        return 4LL;
      }
    }
  }
  if ( (unsigned int)CheckCrossThreadInput((struct tagTHREADINFO **)v44, a8, a13, a7, a14) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v49 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v49 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v19 = 0;
    }
    if ( v49 || v19 )
    {
      v50 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_qLHH(
        WPP_GLOBAL_Control->Logger,
        v49,
        v19,
        *(void **)(v50 + 56744),
        (__int64)v88,
        v91,
        v93,
        v94);
    }
    goto LABEL_107;
  }
  if ( *a13 )
  {
    v51 = *(_QWORD *)(v44 + 16);
    if ( *(_QWORD *)(v51 + 472) != *(_QWORD *)(v15 + 472) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v52 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v19 = 0;
      }
      if ( v52 || v19 )
      {
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v52,
          v19,
          *(void **)(v53 + 56744),
          (__int64)v88,
          v91,
          0x11u,
          v94);
      }
      return 3LL;
    }
    if ( (*(_DWORD *)(v51 + 1376) & 0x8000LL) == 0 )
    {
LABEL_107:
      *a9 = v44;
      return 2LL;
    }
    if ( ((v98 + 2) & 0xFFFFFFFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v54 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v54 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v19 = 0;
      }
      if ( v54 || v19 )
      {
        v55 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 56744);
        WPP_RECORDER_AND_TRACE_SF_lLHH(WPP_GLOBAL_Control->Logger, v54, v19, v55, (__int64)v88, v91, 0x12u, v94);
      }
      return 3LL;
    }
    return 4LL;
  }
  if ( IsPointerInputMessageWithState(v47) )
  {
    memset_0(&v109, v56, 0x70uLL);
    LODWORD(v109) = 4;
    *(_QWORD *)&v114 = v44;
    HIDWORD(v114) = 2;
    v74 = *(_QWORD *)(W32GetUserSessionState(v73, v72) + 3256);
    v116 = v109;
    LODWORD(v96) = v17;
    LODWORD(v94) = *a7;
    v117 = v110;
    LODWORD(v93) = v99;
    v118 = v111;
    LODWORD(v91) = v102;
    v119 = v112;
    LODWORD(v88) = v98;
    v120 = v113;
    v121 = v114;
    v122 = v115;
    CTouchProcessor::AdjustCaptureOnRetrieval(v74, (__int64)&v116, v103, v100, (__int64)v88, v91, v93, v94, v96);
    v77 = *(_QWORD *)(W32GetUserSessionState(v76, v75) + 3256);
    v116 = v109;
    v117 = v110;
    LODWORD(v89) = v99;
    v118 = v111;
    v119 = v112;
    v120 = v113;
    v121 = v114;
    v122 = v115;
    if ( !(unsigned int)CTouchProcessor::UpdatePointerInfoTarget(
                          v77,
                          v100,
                          (__int64)&v116,
                          v98,
                          (__int64)v89,
                          (__int64)&v105,
                          (__int64)&v106) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v79 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v79 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v19 = 0;
      }
      if ( v79 || v19 )
      {
        v80 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v79,
          v19,
          *(void **)(v80 + 56744),
          (__int64)v90,
          v92,
          0x13u,
          v95);
      }
      return 3LL;
    }
    v99 = v98;
    if ( ((v98 + 2) & 0xFFFFFFFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v85 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v19 = 0;
      }
      if ( v85 || v19 )
      {
        v86 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 56744);
        WPP_RECORDER_AND_TRACE_SF_lLHH(WPP_GLOBAL_Control->Logger, v85, v19, v86, (__int64)v90, v92, 0x14u, v95);
      }
      return 3LL;
    }
    LODWORD(v95) = 1;
    v81 = *(_QWORD *)(W32GetUserSessionState(v78, 0LL) + 3256);
    v116 = v109;
    v117 = v110;
    LODWORD(v92) = v47;
    v118 = v111;
    v119 = v112;
    v120 = v113;
    v121 = v114;
    v122 = v115;
    v82 = CTouchProcessor::AddThreadPointerData(
            v81,
            v15 + 1224,
            (unsigned __int16)v16,
            v104,
            v100,
            v92,
            (__int64)&v116,
            v95);
    v58 = 0LL;
    if ( !v82 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v83 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v19 = 0;
      }
      if ( v83 || v19 )
      {
        v84 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v83,
          v19,
          *(void **)(v84 + 56744),
          (__int64)v88,
          v91,
          0x15u,
          v94);
      }
      return 3LL;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)(v15 + 1224), (unsigned __int16)v16);
    if ( ThreadPointerData )
    {
      *((_DWORD *)ThreadPointerData + 12) |= 8u;
    }
  }
  if ( v47 != 595 )
  {
    v60 = W32GetUserSessionState(v59, v58);
    v61 = CTouchProcessor::ReferenceFrameFromPointerMsgId(*(CTouchProcessor **)(v60 + 3256), v100);
    v100 = (unsigned __int64)v61;
    if ( v61 )
    {
      v62 = (const struct CPointerInputFrame *)((char *)v61 + 72);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *(LARGE_INTEGER *)((char *)v62 + ((unsigned __int8)isChildPartition() != 0 ? 0x48 : 0) + 56) = PerformanceCounter;
      InputTraceLogging::TelemetryDebug::Pointer::RetrieveMessage(v62);
      v66 = W32GetUserSessionState(v65, v64);
      CTouchProcessor::UnreferenceFrameExternal(*(_QWORD *)(v66 + 3256), v100);
      v15 = v123;
      v44 = v108;
    }
  }
  *a9 = v44;
  *a10 = v47;
  if ( v47 - 577 <= 3 )
  {
    v16 = (unsigned __int16)v16 | (unsigned __int64)((unsigned __int16)v98 << 16);
  }
  *a11 = v16;
  *a12 = (unsigned __int16)v105 | (unsigned __int64)(WORD2(v105) << 16);
  *a13 = 0;
  if ( v17 == 583 )
  {
    v67 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v44 + 40) + 256LL), 0LL);
    v68 = *(_QWORD *)(v44 + 40);
    v123 = v67;
    LogicalToPhysicalDPIPoint(v15 + 824, (__int64)&v105, *(unsigned int *)(v68 + 288), (__int64)&v123);
  }
  *(_QWORD *)(v15 + 1564) = v106;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v69 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v70 = 0;
  }
  if ( v69 || v70 )
  {
    v71 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_LHHLLLL(
      WPP_GLOBAL_Control->Logger,
      v69,
      v70,
      *(void **)(v71 + 56744),
      (__int64)v88,
      v91,
      v93,
      v94);
  }
  return 1LL;
}
