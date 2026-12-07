/*
 * XREFs of CheckFullScreen
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?AddWFFULLSCREEN@@YAXPEAUtagWND@@@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?IsMaxedRect@@YAHPEAUtagRECT@@PEBUtagSIZERECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WindowHasPendingRecalc@DesktopRecalc@@YA_NPEBUtagWND@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetMonitorRectForDpi
 *     GetMonitorWorkRectForDpi
 *     GetScreenRectForDpi
 *     GetWindowDpiLastNotify
 *     RECTFromSIZERECT
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_sq
 */

char __fastcall CheckFullScreen(struct tagWND *a1, struct tagSIZERECT *a2, char a3, char a4)
{
  char v4; // si
  char result; // al
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // r15
  unsigned int v12; // eax
  struct tagTHREADINFO *v13; // rax
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v15; // rdx
  char *v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r10
  int v20; // ecx
  unsigned int WindowDpiLastNotify; // eax
  __int64 v22; // rax
  int DpiDependentMetric; // edi
  __int64 v24; // rdx
  int v25; // ecx
  int v26; // ecx
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // al
  __int64 v29; // rbx
  void *v30; // r9
  const char *v31; // rax
  char v32; // al
  __int64 v33; // rax
  char v34; // al
  int v35; // ebx
  int v36; // edi
  int v37; // esi
  int v38; // r14d
  __int64 v39; // rax
  char v40; // al
  __int64 v41; // rax
  __int64 v42; // rcx
  WPP_TRACE_CONTROL_BLOCK *v43; // rdx
  bool v44; // al
  __int64 v45; // rbx
  __int64 v46; // rax
  char v47; // al
  char v48; // r13
  __int64 v49; // rax
  char v50; // al
  char v51; // r13
  int v52; // ebx
  int v53; // edi
  int v54; // esi
  int v55; // r14d
  __int64 v56; // rax
  int v57; // ecx
  __int64 v58; // rdx
  __int32 v59; // r11d
  int v60; // r13d
  int v61; // eax
  __int32 v62; // ecx
  char v63; // di
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r10
  char v67; // r14
  __int64 v68; // rbx
  __int64 v69; // rax
  char v70; // r8
  char v71; // al
  int v72; // ebx
  int v73; // edi
  int v74; // esi
  int v75; // r14d
  __int64 v76; // rax
  char v77; // di
  __int64 v78; // rax
  char v79; // r14
  __int64 v80; // rbx
  __int64 UserSessionState; // rax
  char v82; // r8
  char v83; // al
  int v84; // ebx
  int v85; // edi
  int v86; // esi
  int v87; // r14d
  __int64 v88; // rax
  char v89; // bl
  __int64 v90; // rax
  __int64 v91; // [rsp+40h] [rbp-69h]
  __int64 v92; // [rsp+48h] [rbp-61h]
  __int64 v93; // [rsp+50h] [rbp-59h]
  __int64 v94; // [rsp+58h] [rbp-51h]
  __int64 v95; // [rsp+60h] [rbp-49h]
  __int64 v96; // [rsp+68h] [rbp-41h]
  char v97; // [rsp+70h] [rbp-39h]
  char v98; // [rsp+70h] [rbp-39h]
  char v99; // [rsp+70h] [rbp-39h]
  char v100; // [rsp+70h] [rbp-39h]
  char v101; // [rsp+70h] [rbp-39h]
  char v102; // [rsp+70h] [rbp-39h]
  char v103; // [rsp+70h] [rbp-39h]
  char v104; // [rsp+70h] [rbp-39h]
  char v105; // [rsp+70h] [rbp-39h]
  char v106; // [rsp+71h] [rbp-38h]
  char v107; // [rsp+71h] [rbp-38h]
  char v108; // [rsp+71h] [rbp-38h]
  char v109; // [rsp+71h] [rbp-38h]
  char v110; // [rsp+71h] [rbp-38h]
  char v111; // [rsp+71h] [rbp-38h]
  char v112; // [rsp+72h] [rbp-37h]
  char v114; // [rsp+73h] [rbp-36h]
  int WindowBordersWithDpiAwareness; // [rsp+74h] [rbp-35h]
  int v116; // [rsp+74h] [rbp-35h]
  __m128i v117; // [rsp+78h] [rbp-31h] BYREF
  __int32 v118; // [rsp+88h] [rbp-21h]
  int v119; // [rsp+8Ch] [rbp-1Dh]
  struct tagRECT v120; // [rsp+90h] [rbp-19h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-9h] BYREF
  __m128i v122; // [rsp+B0h] [rbp+7h] BYREF

  v4 = 0;
  v122 = 0LL;
  if ( (a3 & 0x23) != 0x23 || (result = DesktopRecalc::WindowHasPendingRecalc(a1, a2)) == 0 )
  {
    v8 = *(_QWORD *)(GetDispInfo(a1, a2) + 104);
    v11 = 1;
    if ( ***(_DWORD ***)(W32GetUserSessionState(v10, v9) + 44480) <= 1u )
    {
LABEL_9:
      v13 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v13, v8, BugCheckParameter3);
      WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
      GetMonitorWorkRectForDpi(&v117, v8, (WindowCompositedDpiContext >> 8) & 0x1FF);
      v15 = v117.m128i_i64[0];
      if ( *(_DWORD *)a2 > v117.m128i_i32[0]
        || *((_DWORD *)a2 + 1) > v117.m128i_i32[1]
        || *((_DWORD *)a2 + 2) < v117.m128i_i32[2] - v117.m128i_i32[0]
        || *((_DWORD *)a2 + 3) < v117.m128i_i32[3] - v117.m128i_i32[1] )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 )
        {
          SetOrClrWF(0, a1, 0x340u, 1);
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 20LL) & 0x40) != 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v4 = 1;
          }
          v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v80 = *(_QWORD *)a1;
            UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v15);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v4,
              v79,
              *(void **)(UserSessionState + 56744),
              4u,
              4u,
              0x1Fu,
              (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
              v80);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v82 = 0;
          }
          v111 = v82;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v83 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v83 = 0;
          }
          v105 = v83;
          if ( v82 || v83 )
          {
            v84 = *((_DWORD *)a2 + 3);
            v85 = *((_DWORD *)a2 + 2);
            v86 = *((_DWORD *)a2 + 1);
            v87 = *(_DWORD *)a2;
            v88 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            LODWORD(v91) = v87;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v111,
              v105,
              *(void **)(v88 + 56744),
              5u,
              4u,
              0x20u,
              (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
              v91,
              v86,
              v87 + v85,
              v86 + v84,
              v85,
              v84);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v89 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v89 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v11 = 0;
          }
          if ( v89 || v11 )
          {
            v90 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            LODWORD(v96) = v117.m128i_i32[3] - v117.m128i_i32[1];
            LODWORD(v95) = v117.m128i_i32[2] - v117.m128i_i32[0];
            LODWORD(v94) = v117.m128i_i32[3];
            LODWORD(v93) = v117.m128i_i32[2];
            LODWORD(v92) = v117.m128i_i32[1];
            LODWORD(v91) = v117.m128i_i32[0];
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v89,
              v11,
              *(void **)(v90 + 56744),
              5u,
              4u,
              0x21u,
              (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
              v91,
              v92,
              v93,
              v94,
              v95,
              v96);
          }
        }
        SetOrClrWF(0, a1, 0x440u, 0);
        return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
      }
      v16 = (char *)a1 + 40;
      v17 = GetWindowCompositedDpiContext(a1);
      GetMonitorRectForDpi(&v122, v8, (v17 >> 8) & 0x1FF);
      v18 = *((_QWORD *)a1 + 5);
      v120 = (struct tagRECT)v122;
      if ( (*(_BYTE *)(v18 + 31) & 1) != 0 )
      {
        SetOrClrWF(1, a1, 0x340u, 1);
      }
      v19 = *(_QWORD *)v16;
      if ( (*(_BYTE *)(*(_QWORD *)v16 + 31LL) & 1) == 0
        || (((*(_BYTE *)(v19 + 30) & 0xC0) == 0xC0) & *(_BYTE *)(v19 + 30)) == 0 )
      {
        if ( !IsMaxedRect(&v120, a2) )
        {
          return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
        }
        if ( (*(_BYTE *)(v66 + 20) & 0x40) == 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v4 = 1;
          }
          v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v68 = *(_QWORD *)a1;
            v69 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v65);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v4,
              v67,
              *(void **)(v69 + 56744),
              4u,
              4u,
              0x1Cu,
              (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
              v68);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v70 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v70 = 0;
          }
          v110 = v70;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v71 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v71 = 0;
          }
          v104 = v71;
          if ( v70 || v71 )
          {
            v72 = *((_DWORD *)a2 + 3);
            v73 = *((_DWORD *)a2 + 2);
            v74 = *((_DWORD *)a2 + 1);
            v75 = *(_DWORD *)a2;
            v76 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            LODWORD(v91) = v75;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v110,
              v104,
              *(void **)(v76 + 56744),
              5u,
              4u,
              0x1Du,
              (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
              v91,
              v74,
              v75 + v73,
              v74 + v72,
              v73,
              v72);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v77 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v77 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v11 = 0;
          }
          if ( v77 || v11 )
          {
            v78 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            LODWORD(v96) = v122.m128i_i32[3] - v122.m128i_i32[1];
            LODWORD(v95) = v122.m128i_i32[2] - v122.m128i_i32[0];
            LODWORD(v94) = v122.m128i_i32[3];
            LODWORD(v93) = v122.m128i_i32[2];
            LODWORD(v92) = v122.m128i_i32[1];
            LODWORD(v91) = v122.m128i_i32[0];
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v77,
              v11,
              *(void **)(v78 + 56744),
              5u,
              4u,
              0x1Eu,
              (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
              v91,
              v92,
              v93,
              v94,
              v95,
              v96);
          }
        }
LABEL_147:
        AddWFFULLSCREEN(a1);
        return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
      }
      v20 = *(_DWORD *)(v19 + 288) & 0xF;
      if ( v20 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v19 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v19 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
      }
      else if ( !v20
             && (v22 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v22 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
      }
      DpiDependentMetric = GetDpiDependentMetric(2, WindowDpiLastNotify);
      if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(_DWORD *)a2 <= v122.m128i_i32[0] && *((_DWORD *)a2 + 2) + *(_DWORD *)a2 >= v122.m128i_i32[2] )
        {
          v26 = *((_DWORD *)a2 + 1);
          if ( v26 + DpiDependentMetric <= v122.m128i_i32[1] )
          {
            LOBYTE(v24) = 1;
            if ( *((_DWORD *)a2 + 3) + v26 >= v122.m128i_i32[3] )
            {
LABEL_37:
              v112 = v24;
              if ( (_BYTE)v24 == ((~*(_BYTE *)(*(_QWORD *)v16 + 20LL) & 0x40) != 0) )
              {
                v27 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v28 = 0;
                }
                v106 = v28;
                v97 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v29 = *(_QWORD *)a1;
                  LOBYTE(v27) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v30 = *(void **)(W32GetUserSessionState(v27, v24) + 56744);
                  v31 = "Setting";
                  if ( !v112 )
                  {
                    v31 = "Clearing";
                  }
                  WPP_RECORDER_AND_TRACE_SF_sq(
                    WPP_GLOBAL_Control->Logger,
                    v106,
                    v97,
                    v30,
                    4u,
                    4u,
                    0x14u,
                    (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                    v31,
                    v29);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v24) = 0;
                }
                v98 = v24;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v32 = 0;
                }
                v107 = v32;
                if ( (_BYTE)v24 || v32 )
                {
                  v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
                  LODWORD(v91) = DpiDependentMetric;
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v98,
                    v107,
                    *(void **)(v33 + 56744),
                    5u,
                    4u,
                    0x15u,
                    (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                    v91);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v24) = 0;
                }
                v108 = v24;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v34 = 0;
                }
                v99 = v34;
                if ( (_BYTE)v24 || v34 )
                {
                  v35 = *((_DWORD *)a2 + 3);
                  v36 = *((_DWORD *)a2 + 2);
                  v37 = *((_DWORD *)a2 + 1);
                  v38 = *(_DWORD *)a2;
                  v39 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
                  LODWORD(v92) = v37;
                  LODWORD(v91) = v38;
                  WPP_RECORDER_AND_TRACE_SF_dddddd(
                    WPP_GLOBAL_Control->Logger,
                    v108,
                    v99,
                    *(void **)(v39 + 56744),
                    5u,
                    4u,
                    0x16u,
                    (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                    v91,
                    v92,
                    v36 + v38,
                    v35 + v37,
                    v36,
                    v35);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (LOBYTE(v24) = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  LOBYTE(v24) = 0;
                }
                v109 = v24;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v40 = 0;
                }
                v100 = v40;
                if ( (_BYTE)v24 || v40 )
                {
                  v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
                  LODWORD(v96) = v122.m128i_i32[3] - v122.m128i_i32[1];
                  LODWORD(v95) = v122.m128i_i32[2] - v122.m128i_i32[0];
                  LODWORD(v94) = v122.m128i_i32[3];
                  LODWORD(v93) = v122.m128i_i32[2];
                  LODWORD(v92) = v122.m128i_i32[1];
                  LODWORD(v91) = v122.m128i_i32[0];
                  WPP_RECORDER_AND_TRACE_SF_dddddd(
                    WPP_GLOBAL_Control->Logger,
                    v109,
                    v100,
                    *(void **)(v41 + 56744),
                    5u,
                    4u,
                    0x17u,
                    (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                    v91,
                    v92,
                    v93,
                    v94,
                    v95,
                    v96);
                }
                LOBYTE(v24) = v112;
              }
              if ( !(_BYTE)v24 )
              {
                SetOrClrWF(0, a1, 0x440u, 0);
                if ( a4 )
                {
                  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, 0LL, 0, 0);
                  v43 = WPP_GLOBAL_Control;
                  v44 = 0;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                  {
                    v42 = WPP_GLOBAL_Control->Flags[0];
                    if ( (v42 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
                    {
                      v44 = 1;
                    }
                  }
                  v101 = v44;
                  v114 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v45 = *(_QWORD *)a1;
                    LOBYTE(v42) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    v46 = W32GetUserSessionState(v42, WPP_GLOBAL_Control);
                    WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v101,
                      v114,
                      *(void **)(v46 + 56744),
                      4u,
                      4u,
                      0x18u,
                      (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                      v45);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v47 = 0;
                  }
                  v102 = v47;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v48 = 0;
                  }
                  if ( v47 || v48 )
                  {
                    v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
                    LODWORD(v91) = WindowBordersWithDpiAwareness;
                    WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v102,
                      v48,
                      *(void **)(v49 + 56744),
                      5u,
                      4u,
                      0x19u,
                      (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                      v91);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v50 = 0;
                  }
                  v103 = v50;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v51 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v51 = 0;
                  }
                  if ( v50 || v51 )
                  {
                    v52 = *((_DWORD *)a2 + 3);
                    v53 = *((_DWORD *)a2 + 2);
                    v54 = *((_DWORD *)a2 + 1);
                    v55 = *(_DWORD *)a2;
                    v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v43);
                    LODWORD(v96) = v52;
                    LODWORD(v95) = v53;
                    LODWORD(v94) = v54 + v52;
                    LODWORD(v93) = v55 + v53;
                    LODWORD(v92) = v54;
                    LODWORD(v91) = v55;
                    WPP_RECORDER_AND_TRACE_SF_dddddd(
                      WPP_GLOBAL_Control->Logger,
                      v103,
                      v51,
                      *(void **)(v56 + 56744),
                      5u,
                      4u,
                      0x1Au,
                      (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                      v91,
                      v92,
                      v93,
                      v94,
                      v95,
                      v96);
                  }
                  v57 = WindowBordersWithDpiAwareness;
                  v58 = v117.m128i_i64[0];
                  v59 = v117.m128i_i32[2];
                  v116 = v117.m128i_i32[1] - WindowBordersWithDpiAwareness;
                  v60 = v117.m128i_i32[0] - v57;
                  *((_DWORD *)a2 + 1) = v116;
                  v61 = 2 * v57;
                  *(_DWORD *)a2 = v60;
                  v62 = 2 * v57 - v117.m128i_i32[1];
                  v119 = v59 + v61 - v58;
                  *((_DWORD *)a2 + 2) = v119;
                  v118 = v62 + v117.m128i_i32[3];
                  *((_DWORD *)a2 + 3) = v62 + v117.m128i_i32[3];
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v63 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v63 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v11 = 0;
                  }
                  if ( v63 || v11 )
                  {
                    v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v58);
                    LODWORD(v96) = v118;
                    LODWORD(v95) = v119;
                    LODWORD(v94) = v118 + v116;
                    LODWORD(v93) = v119 + v60;
                    LODWORD(v92) = v116;
                    LODWORD(v91) = v60;
                    WPP_RECORDER_AND_TRACE_SF_dddddd(
                      WPP_GLOBAL_Control->Logger,
                      v63,
                      v11,
                      *(void **)(v64 + 56744),
                      5u,
                      4u,
                      0x1Bu,
                      (GUID *)&WPP_48703780ee743e98313c7e354b4cf494_Traceguids,
                      v91,
                      v92,
                      v93,
                      v94,
                      v95,
                      v96);
                  }
                }
                return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
              }
              goto LABEL_147;
            }
          }
        }
      }
      else
      {
        v24 = *(unsigned int *)a2;
        if ( (int)v24 + DpiDependentMetric <= v122.m128i_i32[2] && (int)v24 + *((_DWORD *)a2 + 2) >= v122.m128i_i32[2] )
        {
          v25 = *((_DWORD *)a2 + 1);
          if ( v25 + DpiDependentMetric <= v122.m128i_i32[1] && *((_DWORD *)a2 + 3) + v25 >= v122.m128i_i32[3] )
          {
            LOBYTE(v24) = 1;
            goto LABEL_37;
          }
        }
      }
      LOBYTE(v24) = 0;
      goto LABEL_37;
    }
    v12 = GetWindowCompositedDpiContext(a1);
    GetScreenRectForDpi(&v117, (v12 >> 8) & 0x1FF);
    if ( *(_DWORD *)a2 > v117.m128i_i32[0]
      || *((_DWORD *)a2 + 1) > v117.m128i_i32[1]
      || (result = v117.m128i_i8[8] - v117.m128i_i8[0], *((_DWORD *)a2 + 2) < v117.m128i_i32[2] - v117.m128i_i32[0])
      || *((_DWORD *)a2 + 3) < v117.m128i_i32[3] - v117.m128i_i32[1] )
    {
      RECTFromSIZERECT(&v122, a2);
      v8 = MonitorFromRect((__int64)&v122, 1u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
      goto LABEL_9;
    }
  }
  return result;
}
