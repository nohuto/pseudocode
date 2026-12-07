/*
 * XREFs of xxxSBTrackInit
 * Callers:
 *     xxxDoScrollMenu
 *     xxxSysCommand
 * Callees:
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     __security_check_cookie
 *     CalcSBStuff
 *     GetScrollbarTypeString
 *     GetScrollRequestCodeString
 *     GetWndSBDisableFlags
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddddddddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddq
 *     WPP_RECORDER_AND_TRACE_SF_qddds
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_sdddds
 */

void __fastcall xxxSBTrackInit(struct tagWND *a1, int a2, int a3, unsigned int a4)
{
  int v4; // ebx
  __int64 *v6; // rsi
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // rdx
  char v10; // di
  char v11; // r12
  char v12; // r13
  __int64 v13; // rcx
  const char *v14; // r14
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v17; // rax
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // r12
  char v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // rcx
  int v28; // edx
  int v29; // ecx
  unsigned __int64 v30; // r12
  _BOOL8 v31; // rdx
  int *v32; // rbx
  char v33; // r15
  __int64 v34; // rbx
  __int64 v35; // rax
  int v36; // eax
  __int128 *v37; // rdx
  __int128 *v38; // rcx
  unsigned __int64 v39; // rax
  __int64 v40; // r8
  WPP_TRACE_CONTROL_BLOCK *v41; // rcx
  __int64 v42; // rdx
  char v43; // al
  __int64 v44; // rax
  char v45; // r12
  char v46; // r15
  __int64 v47; // rax
  char v48; // r15
  __int64 v49; // rbx
  void *v50; // r9
  _DWORD *v51; // rcx
  int v52; // eax
  char v53; // r12
  char v54; // r15
  __int64 v55; // rax
  char v56; // r15
  __int64 v57; // rbx
  void *v58; // r9
  _DWORD *v59; // rcx
  char v60; // r12
  char v61; // r15
  __int64 v62; // rax
  char v63; // r12
  char v64; // r15
  __int64 v65; // rax
  char v66; // r12
  char v67; // r15
  __int64 v68; // rax
  int v69; // eax
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // rcx
  struct tagTHREADINFO *v73; // rax
  char v74; // al
  unsigned int *v75; // rcx
  const char *ScrollbarTypeString; // rdi
  int v77; // esi
  int v78; // r14d
  int v79; // r15d
  int v80; // r12d
  const char *ScrollRequestCodeString; // rbx
  __int64 v82; // rcx
  __int64 v83; // rax
  struct tagTHREADINFO *v84; // rax
  struct tagWND *v85; // rdi
  __int64 v86; // rax
  void *v87; // rbx
  void *v88; // rcx
  char v89; // r15
  __int64 v90; // rbx
  void *v91; // r9
  __int64 v92; // [rsp+20h] [rbp-100h]
  __int64 v93; // [rsp+28h] [rbp-F8h]
  __int64 v94; // [rsp+30h] [rbp-F0h]
  __int64 v95; // [rsp+38h] [rbp-E8h]
  __int64 v96; // [rsp+40h] [rbp-E0h]
  __int64 v97; // [rsp+48h] [rbp-D8h]
  char v98; // [rsp+A0h] [rbp-80h]
  char v99; // [rsp+A0h] [rbp-80h]
  unsigned int v101; // [rsp+A4h] [rbp-7Ch]
  char v102; // [rsp+A8h] [rbp-78h]
  char v103; // [rsp+A8h] [rbp-78h]
  __int64 v104; // [rsp+B0h] [rbp-70h]
  char WndSBDisableFlags; // [rsp+B8h] [rbp-68h]
  _QWORD v107[2]; // [rsp+C0h] [rbp-60h] BYREF
  _QWORD v108[2]; // [rsp+D0h] [rbp-50h] BYREF
  struct tagWND *v109; // [rsp+E0h] [rbp-40h]
  _QWORD v110[2]; // [rsp+F0h] [rbp-30h] BYREF
  __int128 v111; // [rsp+100h] [rbp-20h] BYREF
  _BYTE v112[64]; // [rsp+110h] [rbp-10h] BYREF

  v4 = a3;
  v109 = a1;
  v6 = (__int64 *)a1;
  memset_0(v112, 0, sizeof(v112));
  v111 = 0LL;
  v8 = WPP_GLOBAL_Control;
  v9 = 0LL;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = a4;
    if ( a4 )
    {
      v13 = a4 - 1;
      if ( a4 == 1 )
      {
        v14 = "SCROLL_DIRECT";
      }
      else if ( a4 == 2 )
      {
        v14 = "SCROLL_MENU";
      }
      else
      {
        v14 = "UNKNOWN";
      }
    }
    else
    {
      v14 = "SCROLL_NORMAL";
    }
    v15 = *v6;
    UserSessionState = W32GetUserSessionState(v13);
    WPP_RECORDER_AND_TRACE_SF_qddds(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 56744),
      v92,
      v93,
      v94,
      v95,
      v15,
      a2,
      SBYTE2(a2),
      a3,
      v14);
    v4 = a3;
  }
  v17 = PtiCurrent((__int64)v8, v9);
  v18 = 2447;
  if ( (struct tagTHREADINFO *)v6[2] == v17 )
  {
    v18 = 2449;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, v18);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6[2] + 536), 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2456);
    return;
  }
  v20 = *(_QWORD *)(v6[2] + 760);
  if ( v20 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = *v6;
      v23 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v21,
        *(void **)(v23 + 56744),
        3u,
        9u,
        0x36u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v20,
        v22);
    }
    return;
  }
  v24 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v19) + 20984) + 40LL);
  if ( !v24 )
  {
    return;
  }
  v25 = NSInstrumentation::CTypeIsolation<28672,112>::Allocate(v24);
  v26 = v25;
  if ( !v25 )
  {
    return;
  }
  *(_DWORD *)v25 &= ~1u;
  *(_QWORD *)(v25 + 64) = 0LL;
  *(_QWORD *)(v25 + 48) = xxxTrackBox;
  *(_QWORD *)(v25 + 8) = 0LL;
  v108[0] = v25 + 8;
  *(_QWORD *)(v25 + 16) = 0LL;
  *(_QWORD *)(v25 + 24) = 0LL;
  v108[1] = v6;
  HMAssignmentLock((__int64)v108, 0LL);
  *(_QWORD *)(v6[2] + 760) = v26;
  v27 = v6[5];
  v28 = (unsigned __int16)(HIWORD(a2) - *(_WORD *)(v27 + 92)) << 16;
  if ( (*(_BYTE *)(v27 + 26) & 0x40) != 0 )
  {
    v29 = (unsigned __int16)(*(_WORD *)(v27 + 96) - a2);
  }
  else
  {
    v29 = (unsigned __int16)(a2 - *(_WORD *)(v27 + 88));
  }
  v107[1] = v6;
  v30 = v28 | v29;
  v104 = v30;
  v107[0] = v26 + 24;
  HMAssignmentLock((__int64)v107, 0LL);
  v110[1] = 0LL;
  v110[0] = v26 + 16;
  HMAssignmentLock((__int64)v110, 0LL);
  *(_DWORD *)v26 ^= (*(_DWORD *)v26 ^ (2 * v4)) & 2;
  WndSBDisableFlags = GetWndSBDisableFlags(v6, v4 & 1);
  v31 = v4 != 6;
  *(_DWORD *)(v26 + 88) = v31;
  if ( (struct tagTHREADINFO *)v6[2] == PtiCurrent((unsigned int)(v4 - 6), v31) )
  {
    v32 = (int *)v112;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2518);
    v32 = (int *)&unk_1403BF990;
  }
  v108[0] = v32;
  *(_QWORD *)(v26 + 96) = v32;
  if ( (WndSBDisableFlags & 3) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = *v6;
      v35 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      LODWORD(v97) = SWORD1(v30);
      LODWORD(v96) = (__int16)v30;
      WPP_RECORDER_AND_TRACE_SF_ddq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v33,
        *(void **)(v35 + 56744),
        3u,
        9u,
        0x37u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v96,
        v97,
        v34);
    }
    *(_QWORD *)(v6[2] + 760) = 0LL;
LABEL_161:
    HMAssignmentUnlock(v26 + 24);
    HMAssignmentUnlock(v26 + 16);
    HMAssignmentUnlock(v26 + 8);
    v88 = (void *)v26;
LABEL_162:
    UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(v88);
    return;
  }
  CalcSBStuff((const struct tagWND *)v6, v32, (*(_DWORD *)v26 >> 1) & 1);
  v36 = *(_DWORD *)v26 & 2;
  v37 = (__int128 *)((char *)&v111 + 4);
  if ( !v36 )
  {
    v37 = &v111;
  }
  v107[0] = v37;
  v38 = &v111;
  if ( v36 )
  {
    v39 = v30 >> 16;
  }
  else
  {
    v38 = (__int128 *)((char *)&v111 + 4);
    LOWORD(v39) = v30;
  }
  v40 = (unsigned int)(__int16)v39;
  *(_DWORD *)v38 = v32[6];
  *(_DWORD *)v37 = v32[4];
  *((_DWORD *)v38 + 2) = v32[7];
  *((_DWORD *)v37 + 2) = v32[5];
  v101 = (__int16)v39;
  v41 = WPP_GLOBAL_Control;
  v42 = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v43 = 0;
  }
  v98 = v43;
  v102 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v43 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v41) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v44 = W32GetUserSessionState(v41);
    WPP_RECORDER_AND_TRACE_SF_ddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v98,
      v102,
      *(void **)(v44 + 56744),
      v92,
      v93,
      v94,
      v95);
    v32 = (int *)v108[0];
    v42 = (__int64)&WPP_GLOBAL_Control;
    v6 = (__int64 *)v109;
    v40 = v101;
    v10 = 1;
  }
  *(_DWORD *)(v26 + 56) = -1;
  if ( (int)v40 >= v32[9] )
  {
    if ( (int)v40 >= v32[10] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v53 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v54 = 0;
      }
      if ( v53 || v54 )
      {
        v55 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v53,
          v54,
          *(void **)(v55 + 56744),
          5u,
          9u,
          0x3Bu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
        v42 = (__int64)&WPP_GLOBAL_Control;
      }
      if ( (WndSBDisableFlags & 2) == 0 )
      {
        v59 = (_DWORD *)v107[0];
        *(_DWORD *)(v26 + 56) = 1;
        *v59 = v32[10];
        goto LABEL_135;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v57 = *v6;
        v58 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        LODWORD(v97) = SWORD1(v104);
        LODWORD(v96) = (__int16)v104;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v10,
          v56,
          v58,
          3u,
          9u,
          0x3Cu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v96,
          v97,
          v57);
      }
      goto LABEL_160;
    }
    if ( (int)v40 >= v32[13] )
    {
      if ( (int)v40 < v32[12] )
      {
        goto LABEL_121;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v63 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v63 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v64 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v64 = 0;
      }
      if ( v63 || v64 )
      {
        v65 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v63,
          v64,
          *(void **)(v65 + 56744),
          5u,
          9u,
          0x40u,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
      }
      v51 = (_DWORD *)v107[0];
      *(_DWORD *)(v26 + 56) = 3;
      *v51 = v32[12];
      v52 = v32[10];
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v60 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v61 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v61 = 0;
      }
      if ( v60 || v61 )
      {
        v62 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v60,
          v61,
          *(void **)(v62 + 56744),
          5u,
          9u,
          0x3Du,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
      }
      v51 = (_DWORD *)v107[0];
      *(_DWORD *)(v26 + 56) = 2;
      *v51 = v32[9];
      v52 = v32[13];
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v45 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v46 = 0;
    }
    if ( v45 || v46 )
    {
      v47 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 56744),
        5u,
        9u,
        0x39u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
      v42 = (__int64)&WPP_GLOBAL_Control;
    }
    if ( (WndSBDisableFlags & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v49 = *v6;
        v50 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        LODWORD(v97) = SWORD1(v104);
        LODWORD(v96) = (__int16)v104;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v10,
          v48,
          v50,
          3u,
          9u,
          0x3Au,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v96,
          v97,
          v49);
      }
LABEL_160:
      *(_QWORD *)(v6[2] + 760) = 0LL;
      goto LABEL_161;
    }
    v51 = (_DWORD *)v107[0];
    *(_DWORD *)(v26 + 56) = 0;
    v52 = v32[9];
  }
  v51[2] = v52;
  while ( 1 )
  {
LABEL_135:
    if ( a4 == 1 )
    {
      if ( *(_DWORD *)(v26 + 56) < 2u )
      {
        goto LABEL_141;
      }
    }
    else if ( a4 != 2 )
    {
      goto LABEL_141;
    }
    if ( *(_DWORD *)(v26 + 56) == 4 )
    {
      break;
    }
LABEL_121:
    if ( v32[10] - v32[9] <= v32[8] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v10 = 0;
      }
      v89 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v90 = *v6;
        v91 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
        LODWORD(v97) = SWORD1(v104);
        LODWORD(v96) = (__int16)v104;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v10,
          v89,
          v91,
          3u,
          9u,
          0x3Eu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v96,
          v97,
          v90);
      }
      goto LABEL_160;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v66 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v66 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v67 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v67 = 0;
    }
    if ( v66 || v67 )
    {
      v68 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v66,
        v67,
        *(void **)(v68 + 56744),
        5u,
        9u,
        0x3Fu,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
    }
    *(_DWORD *)(v26 + 56) = 4;
    CalcTrackDragRect((struct tagSBTRACK *)v26);
    *(_QWORD *)(v26 + 48) = xxxTrackThumb;
    v69 = v32[13];
    v32[11] = v69;
    *(_DWORD *)(v26 + 76) = v69;
    v70 = v32[3];
    *(_DWORD *)(v26 + 80) = v70;
    *(_DWORD *)(v26 + 84) = v70;
    *(_DWORD *)(v26 + 72) = v32[11] - v101;
    v73 = PtiCurrent(v72, v71);
    xxxCapture(v73, (struct tagWND *)v6, 3);
    if ( v26 == *(_QWORD *)(v6[2] + 760) )
    {
      v42 = *(_QWORD *)(v26 + 24);
      if ( !v42 )
      {
        continue;
      }
      xxxDoScroll(
        *(struct tagWND **)(v26 + 16),
        (struct tagWND *)v42,
        5,
        *(unsigned int *)(v26 + 80),
        (*(_DWORD *)v26 >> 1) & 1);
      if ( v26 == *(_QWORD *)(v6[2] + 760) )
      {
        continue;
      }
    }
    return;
  }
  v42 = (unsigned int)(v32[8] >> 31);
  LODWORD(v42) = v32[8] % -2;
  *(_DWORD *)(v26 + 72) = v32[8] / -2;
LABEL_141:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v74 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v74 = 0;
  }
  v75 = &WPP_RECORDER_INITIALIZED;
  v99 = v74;
  LOBYTE(v75) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  v103 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v74 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ScrollbarTypeString = GetScrollbarTypeString(*(_DWORD *)(v26 + 88), v42, v40, 0LL);
    v77 = *(_DWORD *)(v26 + 84);
    v78 = *(_DWORD *)(v26 + 80);
    v79 = *(_DWORD *)(v26 + 76);
    v80 = *(_DWORD *)(v26 + 72);
    ScrollRequestCodeString = GetScrollRequestCodeString(*(_DWORD *)(v26 + 56), (*(_DWORD *)v26 >> 1) & 1);
    v83 = W32GetUserSessionState(v82);
    WPP_RECORDER_AND_TRACE_SF_sdddds(
      WPP_GLOBAL_Control->Logger,
      v99,
      v103,
      *(void **)(v83 + 56744),
      v92,
      v93,
      v94,
      v95,
      ScrollRequestCodeString,
      v80,
      v79,
      v78,
      v77,
      ScrollbarTypeString);
    v32 = (int *)v108[0];
  }
  v84 = PtiCurrent((__int64)v75, v42);
  v85 = v109;
  xxxCapture(v84, v109, 3);
  if ( v26 == *(_QWORD *)(*((_QWORD *)v85 + 2) + 760LL) )
  {
    if ( *(_DWORD *)(v26 + 56) != 4 )
    {
      *(_OWORD *)(v26 + 32) = v111;
    }
    xxxSBTrackLoop(v85, v104, (struct tagSBCALC *)v32);
    v86 = *((_QWORD *)v85 + 2);
    v87 = *(void **)(v86 + 760);
    if ( v87 )
    {
      *(_QWORD *)(v86 + 760) = 0LL;
      HMAssignmentUnlock((__int64)v87 + 24);
      HMAssignmentUnlock((__int64)v87 + 16);
      HMAssignmentUnlock((__int64)v87 + 8);
      v88 = v87;
      goto LABEL_162;
    }
  }
}
