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
  __int64 v15; // rdx
  __int64 v16; // rbx
  unsigned __int64 v17; // r14
  unsigned int v18; // r15d
  bool v19; // cf
  char v20; // si
  char v21; // al
  char v22; // r13
  __int64 UserSessionState; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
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
  char v39; // bl
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdi
  char v43; // bl
  __int64 v44; // rax
  unsigned int v45; // r13d
  int v46; // eax
  char v47; // bl
  __int64 v48; // rax
  __int64 v49; // rcx
  char v50; // bl
  __int64 v51; // rax
  char v52; // bl
  void *v53; // r9
  int v54; // edx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v56; // rcx
  __int64 v57; // rax
  const struct CPointerInputFrame *v58; // rax
  const struct TELEMETRY_POINTER_FRAME_TIMES *v59; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // r8
  char v65; // r15
  char v66; // r14
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  char v73; // bl
  __int64 v74; // rax
  __int64 v75; // rcx
  char v76; // bl
  __int64 v77; // rax
  char v78; // bl
  void *v79; // r9
  struct tagQMSG **v80; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v81; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v82; // [rsp+28h] [rbp-E0h]
  struct tagQMSG **v83; // [rsp+28h] [rbp-E0h]
  __int64 v84; // [rsp+30h] [rbp-D8h]
  __int64 v85; // [rsp+30h] [rbp-D8h]
  __int64 v86; // [rsp+38h] [rbp-D0h]
  __int64 v87; // [rsp+40h] [rbp-C8h]
  __int64 v88; // [rsp+40h] [rbp-C8h]
  __int64 v89; // [rsp+48h] [rbp-C0h]
  char v90; // [rsp+88h] [rbp-80h]
  unsigned int v91; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v92; // [rsp+90h] [rbp-78h]
  unsigned __int64 v93; // [rsp+98h] [rbp-70h]
  int v94; // [rsp+A0h] [rbp-68h] BYREF
  int v95; // [rsp+A4h] [rbp-64h] BYREF
  unsigned int v96; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v97; // [rsp+ACh] [rbp-5Ch] BYREF
  __int64 v98; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v99; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v100; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v101; // [rsp+C8h] [rbp-40h]
  __int128 v102; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v103; // [rsp+E0h] [rbp-28h]
  __int128 v104; // [rsp+F0h] [rbp-18h]
  __int128 v105; // [rsp+100h] [rbp-8h]
  __int128 v106; // [rsp+110h] [rbp+8h]
  __int128 v107; // [rsp+120h] [rbp+18h]
  __int128 v108; // [rsp+130h] [rbp+28h]
  __int128 v109; // [rsp+148h] [rbp+40h] BYREF
  __int128 v110; // [rsp+158h] [rbp+50h]
  __int128 v111; // [rsp+168h] [rbp+60h]
  __int128 v112; // [rsp+178h] [rbp+70h]
  __int128 v113; // [rsp+188h] [rbp+80h]
  __int128 v114; // [rsp+198h] [rbp+90h]
  __int128 v115; // [rsp+1A8h] [rbp+A0h]
  __int64 v116; // [rsp+208h] [rbp+100h] BYREF
  __int64 v117; // [rsp+210h] [rbp+108h]
  unsigned int v118; // [rsp+218h] [rbp+110h]
  unsigned int v119; // [rsp+220h] [rbp+118h]

  v119 = a4;
  v118 = a3;
  v117 = a2;
  v116 = a1;
  v14 = a8;
  v15 = 0LL;
  v16 = a1;
  v100 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  v17 = *((_QWORD *)a8 + 4);
  v18 = *((_DWORD *)a8 + 6);
  v93 = *((_QWORD *)a8 + 5);
  v19 = __CFSHR__(*((_DWORD *)a8 + 25), 6);
  v91 = 0;
  v95 = 0;
  v92 = -v19;
  v94 = 0;
  v97 = 0;
  v96 = 0;
  v20 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  v90 = v21;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v22 = 0;
  }
  if ( v21 || v22 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_LHH(
      WPP_GLOBAL_Control->Logger,
      v90,
      v22,
      *(void **)(UserSessionState + 56744),
      (__int64)v80,
      v84,
      0xAu,
      v87);
    v15 = 0LL;
  }
  v24 = *(_QWORD *)(v16 + 1376);
  v25 = 256LL;
  if ( (v24 & 0x100) != 0 )
  {
    *a9 = 0LL;
    *a13 = 0;
    return 2LL;
  }
  if ( a6 )
  {
    v29 = v93;
  }
  else
  {
    *(_QWORD *)(v16 + 1376) = v24 | 0x100;
    EtwTraceBeginPointerSetTargetWindows(v18);
    v28 = W32GetUserSessionState(v27);
    v29 = v93;
    if ( !(unsigned int)CTouchProcessor::SetPointerFrameTargetWindows(
                          *(_QWORD *)(v28 + 3256),
                          v16,
                          v93,
                          v18,
                          (__int64)&v94) )
    {
      if ( v94 )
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
          v20 = 0;
        }
        if ( v30 || v20 )
        {
          v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_LHH(
            WPP_GLOBAL_Control->Logger,
            v30,
            v20,
            *(void **)(v31 + 56744),
            (__int64)v80,
            v84,
            0xBu,
            v87);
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
          v20 = 0;
        }
        if ( v32 || v20 )
        {
          v33 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_LHH(
            WPP_GLOBAL_Control->Logger,
            v32,
            v20,
            *(void **)(v33 + 56744),
            (__int64)v80,
            v84,
            0xCu,
            v87);
        }
      }
      EtwTraceEndPointerSetTargetWindows(v18);
      *(_QWORD *)(v16 + 1376) &= ~0x100uLL;
      return (unsigned int)(v94 != 0) + 3;
    }
    EtwTraceEndPointerSetTargetWindows(v18);
    v34 = *(_QWORD *)(v16 + 472);
    *(_QWORD *)(v16 + 1376) &= ~0x100uLL;
    if ( *(struct tagQMSG **)(v34 + 104) != v14 )
    {
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v35 || v20 )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v35,
          v20,
          *(void **)(v36 + 56744),
          (__int64)v80,
          v84,
          0xDu,
          v87);
      }
      return 4LL;
    }
    v15 = 0LL;
  }
  if ( v18 == 595 )
  {
    v37 = *((_QWORD *)v14 + 2);
    v100 = v37;
    v95 = 1;
    v91 = 1;
    v97 = 1;
    v96 = 0;
    v98 = 0LL;
  }
  else
  {
    v38 = W32GetUserSessionState(v25);
    if ( !(unsigned int)CTouchProcessor::GetPointerMessageInfo(
                          *(_QWORD *)(v38 + 3256),
                          v29,
                          v92,
                          (__int64)&v100,
                          (__int64)&v95,
                          (__int64)&v91,
                          (__int64)&v97,
                          (__int64)&v96) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v39 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v39 || v20 )
      {
        v40 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v39,
          v20,
          *(void **)(v40 + 56744),
          (__int64)v80,
          v84,
          0xEu,
          v87);
      }
      return 3LL;
    }
    v37 = v100;
  }
  LOBYTE(v15) = 1;
  v41 = HMValidateHandleNoSecure(v37, v15);
  v101 = v41;
  v42 = v41;
  if ( !v41 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v43 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v43 || v20 )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_LHH(
        WPP_GLOBAL_Control->Logger,
        v43,
        v20,
        *(void **)(v44 + 56744),
        (__int64)v80,
        v84,
        0xFu,
        v87);
    }
    return 3LL;
  }
  if ( !(unsigned int)CheckPwndFilter(v41, v117) )
  {
    return 4LL;
  }
  v45 = v18;
  if ( a5 && v91 != 1 )
  {
    switch ( v18 )
    {
      case 0x245u:
        v45 = 577;
        break;
      case 0x246u:
        v45 = 578;
        break;
      case 0x247u:
        v45 = 579;
        break;
    }
  }
  if ( v118 || v119 != -1 )
  {
    if ( v118 <= v119 )
    {
      if ( v45 < v118 || v45 > v119 )
      {
        return 4LL;
      }
    }
    else
    {
      if ( v45 < v119 || (v46 = 0, v45 > v118) )
      {
        v46 = 1;
      }
      if ( !v46 )
      {
        return 4LL;
      }
    }
  }
  if ( (unsigned int)CheckCrossThreadInput((struct tagTHREADINFO **)v42, a8, a13, a7, a14) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v47 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v47 || v20 )
    {
      v48 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qLHH(
        WPP_GLOBAL_Control->Logger,
        v47,
        v20,
        *(void **)(v48 + 56744),
        (__int64)v81,
        v84,
        v86,
        v87);
    }
    goto LABEL_108;
  }
  if ( *a13 )
  {
    v49 = *(_QWORD *)(v42 + 16);
    if ( *(_QWORD *)(v49 + 472) != *(_QWORD *)(v16 + 472) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v50 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v50 || v20 )
      {
        v51 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v50,
          v20,
          *(void **)(v51 + 56744),
          (__int64)v81,
          v84,
          0x11u,
          v87);
      }
      return 3LL;
    }
    if ( (*(_DWORD *)(v49 + 1376) & 0x8000LL) == 0 )
    {
LABEL_108:
      *a9 = v42;
      return 2LL;
    }
    if ( ((v91 + 2) & 0xFFFFFFFD) == 0 )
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
        v20 = 0;
      }
      if ( v52 || v20 )
      {
        v53 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_lLHH(WPP_GLOBAL_Control->Logger, v52, v20, v53, (__int64)v81, v84, 0x12u, v87);
      }
      return 3LL;
    }
    return 4LL;
  }
  if ( IsPointerInputMessageWithState(v45) )
  {
    memset_0(&v102, v54, 0x70uLL);
    LODWORD(v102) = 4;
    *(_QWORD *)&v107 = v42;
    HIDWORD(v107) = 2;
    v69 = *(_QWORD *)(W32GetUserSessionState(v68) + 3256);
    v109 = v102;
    LODWORD(v89) = v18;
    LODWORD(v87) = *a7;
    v110 = v103;
    LODWORD(v86) = v92;
    v111 = v104;
    LODWORD(v84) = v95;
    v112 = v105;
    LODWORD(v81) = v91;
    v113 = v106;
    v114 = v107;
    v115 = v108;
    CTouchProcessor::AdjustCaptureOnRetrieval(v69, (__int64)&v109, v96, v93, (__int64)v81, v84, v86, v87, v89);
    v71 = *(_QWORD *)(W32GetUserSessionState(v70) + 3256);
    v109 = v102;
    v110 = v103;
    LODWORD(v82) = v92;
    v111 = v104;
    v112 = v105;
    v113 = v106;
    v114 = v107;
    v115 = v108;
    if ( !(unsigned int)CTouchProcessor::UpdatePointerInfoTarget(
                          v71,
                          v93,
                          (__int64)&v109,
                          v91,
                          (__int64)v82,
                          (__int64)&v98,
                          (__int64)&v99) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v73 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v73 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v73 || v20 )
      {
        v74 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v73,
          v20,
          *(void **)(v74 + 56744),
          (__int64)v83,
          v85,
          0x13u,
          v88);
      }
      return 3LL;
    }
    v92 = v91;
    if ( ((v91 + 2) & 0xFFFFFFFD) == 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v78 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v78 || v20 )
      {
        v79 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        WPP_RECORDER_AND_TRACE_SF_lLHH(WPP_GLOBAL_Control->Logger, v78, v20, v79, (__int64)v83, v85, 0x14u, v88);
      }
      return 3LL;
    }
    LODWORD(v88) = 1;
    v75 = *(_QWORD *)(W32GetUserSessionState(v72) + 3256);
    v109 = v102;
    v110 = v103;
    LODWORD(v85) = v45;
    v111 = v104;
    v112 = v105;
    v113 = v106;
    v114 = v107;
    v115 = v108;
    if ( !(unsigned int)CTouchProcessor::AddThreadPointerData(
                          v75,
                          v16 + 1224,
                          (unsigned __int16)v17,
                          v97,
                          v93,
                          v85,
                          (__int64)&v109,
                          v88) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v76 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v20 = 0;
      }
      if ( v76 || v20 )
      {
        v77 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_LHH(
          WPP_GLOBAL_Control->Logger,
          v76,
          v20,
          *(void **)(v77 + 56744),
          (__int64)v81,
          v84,
          0x15u,
          v87);
      }
      return 3LL;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData((struct _LIST_ENTRY *)(v16 + 1224), v17);
    if ( ThreadPointerData )
    {
      *((_DWORD *)ThreadPointerData + 12) |= 8u;
    }
  }
  if ( v45 != 595 )
  {
    v57 = W32GetUserSessionState(v56);
    v58 = CTouchProcessor::ReferenceFrameFromPointerMsgId(*(CTouchProcessor **)(v57 + 3256), v93);
    v93 = (unsigned __int64)v58;
    if ( v58 )
    {
      v59 = (const struct CPointerInputFrame *)((char *)v58 + 72);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *(LARGE_INTEGER *)((char *)v59 + ((unsigned __int8)isChildPartition() != 0 ? 0x48 : 0) + 56) = PerformanceCounter;
      InputTraceLogging::TelemetryDebug::Pointer::RetrieveMessage(v59);
      v62 = W32GetUserSessionState(v61);
      CTouchProcessor::UnreferenceFrameExternal(*(_QWORD *)(v62 + 3256), v93);
      v16 = v116;
      v42 = v101;
    }
  }
  *a9 = v42;
  *a10 = v45;
  if ( v45 - 577 <= 3 )
  {
    v17 = (unsigned __int16)v17 | (unsigned __int64)((unsigned __int16)v91 << 16);
  }
  *a11 = v17;
  *a12 = (unsigned __int16)v98 | (unsigned __int64)(WORD2(v98) << 16);
  *a13 = 0;
  if ( v18 == 583 )
  {
    v63 = ValidateHmonitor(*(_QWORD *)(*(_QWORD *)(v42 + 40) + 256LL), 0LL);
    v64 = *(_QWORD *)(v42 + 40);
    v116 = v63;
    LogicalToPhysicalDPIPoint(v16 + 824, (__int64)&v98, *(unsigned int *)(v64 + 288), (__int64)&v116);
  }
  *(_QWORD *)(v16 + 1564) = v99;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
    || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v65 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v66 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v66 = 0;
  }
  if ( v65 || v66 )
  {
    v67 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_LHHLLLL(
      WPP_GLOBAL_Control->Logger,
      v65,
      v66,
      *(void **)(v67 + 56744),
      (__int64)v81,
      v84,
      v86,
      v87);
  }
  return 1LL;
}
