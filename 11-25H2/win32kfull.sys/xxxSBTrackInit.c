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
  char v8; // di
  char v9; // r12
  char v10; // r13
  __int64 v11; // rcx
  const char *v12; // r14
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v15; // rax
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r12
  char v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rcx
  int v27; // edx
  int v28; // ecx
  unsigned __int64 v29; // r12
  __int64 v30; // rdx
  int *v31; // rbx
  char v32; // r15
  __int64 v33; // rbx
  __int64 v34; // rax
  int v35; // eax
  __int128 *v36; // rdx
  __int128 *v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // r8
  WPP_TRACE_CONTROL_BLOCK *v40; // rcx
  __int64 v41; // rdx
  char v42; // al
  __int64 v43; // rax
  char v44; // r12
  char v45; // r15
  __int64 v46; // rax
  char v47; // r15
  __int64 v48; // rbx
  void *v49; // r9
  _DWORD *v50; // rcx
  int v51; // eax
  char v52; // r12
  char v53; // r15
  __int64 v54; // rax
  char v55; // r15
  __int64 v56; // rbx
  void *v57; // r9
  _DWORD *v58; // rcx
  char v59; // r12
  char v60; // r15
  __int64 v61; // rax
  char v62; // r12
  char v63; // r15
  __int64 v64; // rax
  char v65; // r12
  char v66; // r15
  __int64 v67; // rax
  int v68; // eax
  int v69; // eax
  struct tagTHREADINFO *v70; // rax
  char v71; // al
  const char *ScrollbarTypeString; // rdi
  int v73; // esi
  int v74; // r14d
  int v75; // r15d
  int v76; // r12d
  const char *ScrollRequestCodeString; // rbx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  struct tagTHREADINFO *v81; // rax
  struct tagWND *v82; // rdi
  __int64 v83; // rax
  void *v84; // rbx
  __int64 v85; // rdx
  void *v86; // rcx
  char v87; // r15
  __int64 v88; // rbx
  void *v89; // r9
  __int64 v90; // [rsp+20h] [rbp-100h]
  __int64 v91; // [rsp+28h] [rbp-F8h]
  __int64 v92; // [rsp+30h] [rbp-F0h]
  __int64 v93; // [rsp+38h] [rbp-E8h]
  __int64 v94; // [rsp+40h] [rbp-E0h]
  __int64 v95; // [rsp+48h] [rbp-D8h]
  char v96; // [rsp+A0h] [rbp-80h]
  char v97; // [rsp+A0h] [rbp-80h]
  unsigned int v99; // [rsp+A4h] [rbp-7Ch]
  char v100; // [rsp+A8h] [rbp-78h]
  char v101; // [rsp+A8h] [rbp-78h]
  __int64 v102; // [rsp+B0h] [rbp-70h]
  char WndSBDisableFlags; // [rsp+B8h] [rbp-68h]
  _QWORD v105[2]; // [rsp+C0h] [rbp-60h] BYREF
  _QWORD v106[2]; // [rsp+D0h] [rbp-50h] BYREF
  struct tagWND *v107; // [rsp+E0h] [rbp-40h]
  _QWORD v108[2]; // [rsp+F0h] [rbp-30h] BYREF
  __int128 v109; // [rsp+100h] [rbp-20h] BYREF
  _BYTE v110[64]; // [rsp+110h] [rbp-10h] BYREF

  v4 = a3;
  v107 = a1;
  v6 = (__int64 *)a1;
  memset_0(v110, 0, sizeof(v110));
  v109 = 0LL;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = a4;
    if ( a4 )
    {
      v11 = a4 - 1;
      if ( a4 == 1 )
      {
        v12 = "SCROLL_DIRECT";
      }
      else if ( a4 == 2 )
      {
        v12 = "SCROLL_MENU";
      }
      else
      {
        v12 = "UNKNOWN";
      }
    }
    else
    {
      v12 = "SCROLL_NORMAL";
    }
    v13 = *v6;
    UserSessionState = W32GetUserSessionState(v11, 0LL);
    WPP_RECORDER_AND_TRACE_SF_qddds(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      v90,
      v91,
      v92,
      v93,
      v13,
      a2,
      SBYTE2(a2),
      a3,
      v12);
    v4 = a3;
  }
  v15 = PtiCurrent();
  v16 = 2447;
  if ( (struct tagTHREADINFO *)v6[2] == v15 )
  {
    v16 = 2449;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, v16);
  v18 = v6[2];
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 536), 0, 0) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2456);
    return;
  }
  v19 = *(_QWORD *)(v6[2] + 760);
  if ( v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *v6;
      v22 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v20,
        *(void **)(v22 + 56744),
        3u,
        9u,
        0x36u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v19,
        v21);
    }
    return;
  }
  v23 = *(__int64 **)(*(_QWORD *)(W32GetUserSessionState(v17, v18) + 20984) + 40LL);
  if ( !v23 )
  {
    return;
  }
  v24 = NSInstrumentation::CTypeIsolation<28672,112>::Allocate(v23);
  v25 = v24;
  if ( !v24 )
  {
    return;
  }
  *(_DWORD *)v24 &= ~1u;
  *(_QWORD *)(v24 + 64) = 0LL;
  *(_QWORD *)(v24 + 48) = xxxTrackBox;
  *(_QWORD *)(v24 + 8) = 0LL;
  v106[0] = v24 + 8;
  *(_QWORD *)(v24 + 16) = 0LL;
  *(_QWORD *)(v24 + 24) = 0LL;
  v106[1] = v6;
  HMAssignmentLock((__int64)v106, 0LL);
  *(_QWORD *)(v6[2] + 760) = v25;
  v26 = v6[5];
  v27 = (unsigned __int16)(HIWORD(a2) - *(_WORD *)(v26 + 92)) << 16;
  if ( (*(_BYTE *)(v26 + 26) & 0x40) != 0 )
  {
    v28 = (unsigned __int16)(*(_WORD *)(v26 + 96) - a2);
  }
  else
  {
    v28 = (unsigned __int16)(a2 - *(_WORD *)(v26 + 88));
  }
  v105[1] = v6;
  v29 = v27 | v28;
  v102 = v29;
  v105[0] = v25 + 24;
  HMAssignmentLock((__int64)v105, 0LL);
  v108[1] = 0LL;
  v108[0] = v25 + 16;
  HMAssignmentLock((__int64)v108, 0LL);
  *(_DWORD *)v25 ^= (*(_DWORD *)v25 ^ (2 * v4)) & 2;
  WndSBDisableFlags = GetWndSBDisableFlags(v6, v4 & 1);
  *(_DWORD *)(v25 + 88) = v4 != 6;
  if ( (struct tagTHREADINFO *)v6[2] == PtiCurrent() )
  {
    v31 = (int *)v110;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 2518);
    v31 = (int *)&unk_1403C0960;
  }
  v106[0] = v31;
  *(_QWORD *)(v25 + 96) = v31;
  if ( (WndSBDisableFlags & 3) == 3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v33 = *v6;
      v34 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v30);
      LODWORD(v95) = SWORD1(v29);
      LODWORD(v94) = (__int16)v29;
      WPP_RECORDER_AND_TRACE_SF_ddq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v32,
        *(void **)(v34 + 56744),
        3u,
        9u,
        0x37u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
        v94,
        v95,
        v33);
    }
    *(_QWORD *)(v6[2] + 760) = 0LL;
LABEL_161:
    HMAssignmentUnlock(v25 + 24);
    HMAssignmentUnlock(v25 + 16);
    HMAssignmentUnlock(v25 + 8);
    v86 = (void *)v25;
LABEL_162:
    UserFreeIsolatedType<NSInstrumentation::CTypeIsolation<28672,112>>(v86, v85);
    return;
  }
  CalcSBStuff((const struct tagWND *)v6, v31, (*(_DWORD *)v25 >> 1) & 1);
  v35 = *(_DWORD *)v25 & 2;
  v36 = (__int128 *)((char *)&v109 + 4);
  if ( !v35 )
  {
    v36 = &v109;
  }
  v105[0] = v36;
  v37 = &v109;
  if ( v35 )
  {
    v38 = v29 >> 16;
  }
  else
  {
    v37 = (__int128 *)((char *)&v109 + 4);
    LOWORD(v38) = v29;
  }
  v39 = (unsigned int)(__int16)v38;
  *(_DWORD *)v37 = v31[6];
  *(_DWORD *)v36 = v31[4];
  *((_DWORD *)v37 + 2) = v31[7];
  *((_DWORD *)v36 + 2) = v31[5];
  v99 = (__int16)v38;
  v40 = WPP_GLOBAL_Control;
  v41 = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v42 = 0;
  }
  v96 = v42;
  v100 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v42 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v40) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    v43 = W32GetUserSessionState(v40, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_ddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v96,
      v100,
      *(void **)(v43 + 56744),
      v90,
      v91,
      v92,
      v93);
    v31 = (int *)v106[0];
    v41 = (__int64)&WPP_GLOBAL_Control;
    v6 = (__int64 *)v107;
    v39 = v99;
    v8 = 1;
  }
  *(_DWORD *)(v25 + 56) = -1;
  if ( (int)v39 >= v31[9] )
  {
    if ( (int)v39 >= v31[10] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v52 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v53 = 0;
      }
      if ( v52 || v53 )
      {
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v52,
          v53,
          *(void **)(v54 + 56744),
          5u,
          9u,
          0x3Bu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
        v41 = (__int64)&WPP_GLOBAL_Control;
      }
      if ( (WndSBDisableFlags & 2) == 0 )
      {
        v58 = (_DWORD *)v105[0];
        *(_DWORD *)(v25 + 56) = 1;
        *v58 = v31[10];
        goto LABEL_135;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v55 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v56 = *v6;
        v57 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control) + 56744);
        LODWORD(v95) = SWORD1(v102);
        LODWORD(v94) = (__int16)v102;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v55,
          v57,
          3u,
          9u,
          0x3Cu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v94,
          v95,
          v56);
      }
      goto LABEL_160;
    }
    if ( (int)v39 >= v31[13] )
    {
      if ( (int)v39 < v31[12] )
      {
        goto LABEL_121;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v62 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v62 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v63 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v63 = 0;
      }
      if ( v62 || v63 )
      {
        v64 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v62,
          v63,
          *(void **)(v64 + 56744),
          5u,
          9u,
          0x40u,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
      }
      v50 = (_DWORD *)v105[0];
      *(_DWORD *)(v25 + 56) = 3;
      *v50 = v31[12];
      v51 = v31[10];
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || (v59 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v59 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v60 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v60 = 0;
      }
      if ( v59 || v60 )
      {
        v61 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v59,
          v60,
          *(void **)(v61 + 56744),
          5u,
          9u,
          0x3Du,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
      }
      v50 = (_DWORD *)v105[0];
      *(_DWORD *)(v25 + 56) = 2;
      *v50 = v31[9];
      v51 = v31[13];
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v44 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v45 = 0;
    }
    if ( v44 || v45 )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 56744),
        5u,
        9u,
        0x39u,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
      v41 = (__int64)&WPP_GLOBAL_Control;
    }
    if ( (WndSBDisableFlags & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v48 = *v6;
        v49 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control) + 56744);
        LODWORD(v95) = SWORD1(v102);
        LODWORD(v94) = (__int16)v102;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v47,
          v49,
          3u,
          9u,
          0x3Au,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v94,
          v95,
          v48);
      }
LABEL_160:
      *(_QWORD *)(v6[2] + 760) = 0LL;
      goto LABEL_161;
    }
    v50 = (_DWORD *)v105[0];
    *(_DWORD *)(v25 + 56) = 0;
    v51 = v31[9];
  }
  v50[2] = v51;
  while ( 1 )
  {
LABEL_135:
    if ( a4 == 1 )
    {
      if ( *(_DWORD *)(v25 + 56) < 2u )
      {
        goto LABEL_141;
      }
    }
    else if ( a4 != 2 )
    {
      goto LABEL_141;
    }
    if ( *(_DWORD *)(v25 + 56) == 4 )
    {
      break;
    }
LABEL_121:
    if ( v31[10] - v31[9] <= v31[8] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v8 = 0;
      }
      v87 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v88 = *v6;
        v89 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control) + 56744);
        LODWORD(v95) = SWORD1(v102);
        LODWORD(v94) = (__int16)v102;
        WPP_RECORDER_AND_TRACE_SF_ddq(
          WPP_GLOBAL_Control->Logger,
          v8,
          v87,
          v89,
          3u,
          9u,
          0x3Eu,
          (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids,
          v94,
          v95,
          v88);
      }
      goto LABEL_160;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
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
      v67 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v65,
        v66,
        *(void **)(v67 + 56744),
        5u,
        9u,
        0x3Fu,
        (GUID *)&WPP_97834ca8abf93c8325da4eddf9279b15_Traceguids);
    }
    *(_DWORD *)(v25 + 56) = 4;
    CalcTrackDragRect((struct tagSBTRACK *)v25);
    *(_QWORD *)(v25 + 48) = xxxTrackThumb;
    v68 = v31[13];
    v31[11] = v68;
    *(_DWORD *)(v25 + 76) = v68;
    v69 = v31[3];
    *(_DWORD *)(v25 + 80) = v69;
    *(_DWORD *)(v25 + 84) = v69;
    *(_DWORD *)(v25 + 72) = v31[11] - v99;
    v70 = PtiCurrent();
    xxxCapture(v70, (struct tagWND *)v6, 3);
    if ( v25 == *(_QWORD *)(v6[2] + 760) )
    {
      v41 = *(_QWORD *)(v25 + 24);
      if ( !v41 )
      {
        continue;
      }
      xxxDoScroll(
        *(struct tagWND **)(v25 + 16),
        (struct tagWND *)v41,
        5,
        *(unsigned int *)(v25 + 80),
        (*(_DWORD *)v25 >> 1) & 1);
      if ( v25 == *(_QWORD *)(v6[2] + 760) )
      {
        continue;
      }
    }
    return;
  }
  v41 = (unsigned int)(v31[8] >> 31);
  LODWORD(v41) = v31[8] % -2;
  *(_DWORD *)(v25 + 72) = v31[8] / -2;
LABEL_141:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v71 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v71 = 0;
  }
  v97 = v71;
  v101 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v71 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ScrollbarTypeString = GetScrollbarTypeString(*(_DWORD *)(v25 + 88), v41, v39, 0LL);
    v73 = *(_DWORD *)(v25 + 84);
    v74 = *(_DWORD *)(v25 + 80);
    v75 = *(_DWORD *)(v25 + 76);
    v76 = *(_DWORD *)(v25 + 72);
    ScrollRequestCodeString = GetScrollRequestCodeString(*(_DWORD *)(v25 + 56), (*(_DWORD *)v25 >> 1) & 1);
    v80 = W32GetUserSessionState(v79, v78);
    WPP_RECORDER_AND_TRACE_SF_sdddds(
      WPP_GLOBAL_Control->Logger,
      v97,
      v101,
      *(void **)(v80 + 56744),
      v90,
      v91,
      v92,
      v93,
      ScrollRequestCodeString,
      v76,
      v75,
      v74,
      v73,
      ScrollbarTypeString);
    v31 = (int *)v106[0];
  }
  v81 = PtiCurrent();
  v82 = v107;
  xxxCapture(v81, v107, 3);
  if ( v25 == *(_QWORD *)(*((_QWORD *)v82 + 2) + 760LL) )
  {
    if ( *(_DWORD *)(v25 + 56) != 4 )
    {
      *(_OWORD *)(v25 + 32) = v109;
    }
    xxxSBTrackLoop(v82, v102, (struct tagSBCALC *)v31);
    v83 = *((_QWORD *)v82 + 2);
    v84 = *(void **)(v83 + 760);
    if ( v84 )
    {
      *(_QWORD *)(v83 + 760) = 0LL;
      HMAssignmentUnlock((__int64)v84 + 24);
      HMAssignmentUnlock((__int64)v84 + 16);
      HMAssignmentUnlock((__int64)v84 + 8);
      v86 = v84;
      goto LABEL_162;
    }
  }
}
