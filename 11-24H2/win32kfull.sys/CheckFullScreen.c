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
  __int64 v9; // rcx
  char v10; // r15
  __int64 v11; // rdx
  _DWORD **v12; // rcx
  unsigned int v13; // eax
  struct tagTHREADINFO *v14; // rax
  unsigned int WindowCompositedDpiContext; // eax
  char *v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r10
  int v20; // ecx
  int WindowDpiLastNotify; // eax
  __int64 v22; // rax
  int DpiDependentMetric; // edi
  int v24; // ecx
  char v25; // dl
  int v26; // ecx
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  char v28; // al
  __int64 v29; // rbx
  void *v30; // r9
  const char *v31; // rax
  char v32; // dl
  char v33; // al
  __int64 v34; // rax
  char v35; // dl
  char v36; // al
  int v37; // ebx
  int v38; // edi
  int v39; // esi
  int v40; // r14d
  __int64 v41; // rax
  char v42; // dl
  char v43; // al
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  bool v47; // al
  __int64 v48; // rbx
  __int64 v49; // rax
  char v50; // al
  char v51; // r13
  __int64 v52; // rax
  char v53; // al
  char v54; // r13
  int v55; // ebx
  int v56; // edi
  int v57; // esi
  int v58; // r14d
  __int64 v59; // rax
  int v60; // ecx
  __int32 v61; // r11d
  int v62; // r13d
  int v63; // eax
  __int32 v64; // ecx
  char v65; // di
  __int64 v66; // rax
  __int64 v67; // r10
  char v68; // r14
  __int64 v69; // rbx
  __int64 v70; // rax
  char v71; // r8
  char v72; // al
  int v73; // ebx
  int v74; // edi
  int v75; // esi
  int v76; // r14d
  __int64 v77; // rax
  char v78; // di
  __int64 v79; // rax
  char v80; // r14
  __int64 v81; // rbx
  __int64 UserSessionState; // rax
  char v83; // r8
  char v84; // al
  int v85; // ebx
  int v86; // edi
  int v87; // esi
  int v88; // r14d
  __int64 v89; // rax
  char v90; // bl
  __int64 v91; // rax
  __int64 v92; // [rsp+40h] [rbp-69h]
  __int64 v93; // [rsp+48h] [rbp-61h]
  __int64 v94; // [rsp+50h] [rbp-59h]
  __int64 v95; // [rsp+58h] [rbp-51h]
  __int64 v96; // [rsp+60h] [rbp-49h]
  __int64 v97; // [rsp+68h] [rbp-41h]
  char v98; // [rsp+70h] [rbp-39h]
  char v99; // [rsp+70h] [rbp-39h]
  char v100; // [rsp+70h] [rbp-39h]
  char v101; // [rsp+70h] [rbp-39h]
  char v102; // [rsp+70h] [rbp-39h]
  char v103; // [rsp+70h] [rbp-39h]
  char v104; // [rsp+70h] [rbp-39h]
  char v105; // [rsp+70h] [rbp-39h]
  char v106; // [rsp+70h] [rbp-39h]
  char v107; // [rsp+71h] [rbp-38h]
  char v108; // [rsp+71h] [rbp-38h]
  char v109; // [rsp+71h] [rbp-38h]
  char v110; // [rsp+71h] [rbp-38h]
  char v111; // [rsp+71h] [rbp-38h]
  char v112; // [rsp+71h] [rbp-38h]
  char v113; // [rsp+72h] [rbp-37h]
  char v115; // [rsp+73h] [rbp-36h]
  int WindowBordersWithDpiAwareness; // [rsp+74h] [rbp-35h]
  int v117; // [rsp+74h] [rbp-35h]
  __m128i v118; // [rsp+78h] [rbp-31h] BYREF
  __int32 v119; // [rsp+88h] [rbp-21h]
  int v120; // [rsp+8Ch] [rbp-1Dh]
  struct tagRECT v121; // [rsp+90h] [rbp-19h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-9h] BYREF
  __m128i v123; // [rsp+B0h] [rbp+7h] BYREF

  v4 = 0;
  v123 = 0LL;
  if ( (a3 & 0x23) != 0x23 || (result = DesktopRecalc::WindowHasPendingRecalc(a1, a2)) == 0 )
  {
    v8 = *(_QWORD *)(GetDispInfo(a1, a2) + 104);
    v10 = 1;
    v12 = *(_DWORD ***)(W32GetUserSessionState(v9) + 44480);
    if ( **v12 <= 1u )
    {
LABEL_9:
      v14 = PtiCurrent((__int64)v12, v11);
      Win32HM_LockIntoThread<0>((__int64)v14, v8, BugCheckParameter3);
      WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
      GetMonitorWorkRectForDpi(&v118, v8, (WindowCompositedDpiContext >> 8) & 0x1FF);
      if ( *(_DWORD *)a2 > v118.m128i_i32[0]
        || *((_DWORD *)a2 + 1) > v118.m128i_i32[1]
        || *((_DWORD *)a2 + 2) < v118.m128i_i32[2] - v118.m128i_i32[0]
        || *((_DWORD *)a2 + 3) < v118.m128i_i32[3] - v118.m128i_i32[1] )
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
          v80 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v81 = *(_QWORD *)a1;
            UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v4,
              v80,
              *(void **)(UserSessionState + 56744),
              4u,
              4u,
              0x1Fu,
              (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
              v81);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v83 = 0;
          }
          v112 = v83;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v84 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v84 = 0;
          }
          v106 = v84;
          if ( v83 || v84 )
          {
            v85 = *((_DWORD *)a2 + 3);
            v86 = *((_DWORD *)a2 + 2);
            v87 = *((_DWORD *)a2 + 1);
            v88 = *(_DWORD *)a2;
            v89 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
            LODWORD(v92) = v88;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v112,
              v106,
              *(void **)(v89 + 56744),
              5u,
              4u,
              0x20u,
              (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
              v92,
              v87,
              v88 + v86,
              v87 + v85,
              v86,
              v85);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v90 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v90 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v10 = 0;
          }
          if ( v90 || v10 )
          {
            v91 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
            LODWORD(v97) = v118.m128i_i32[3] - v118.m128i_i32[1];
            LODWORD(v96) = v118.m128i_i32[2] - v118.m128i_i32[0];
            LODWORD(v95) = v118.m128i_i32[3];
            LODWORD(v94) = v118.m128i_i32[2];
            LODWORD(v93) = v118.m128i_i32[1];
            LODWORD(v92) = v118.m128i_i32[0];
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v90,
              v10,
              *(void **)(v91 + 56744),
              5u,
              4u,
              0x21u,
              (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
              v92,
              v93,
              v94,
              v95,
              v96,
              v97);
          }
        }
        SetOrClrWF(0, a1, 0x440u, 0);
        return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v45);
      }
      v16 = (char *)a1 + 40;
      v17 = GetWindowCompositedDpiContext(a1);
      GetMonitorRectForDpi(&v123, v8, (v17 >> 8) & 0x1FF);
      v18 = *((_QWORD *)a1 + 5);
      v121 = (struct tagRECT)v123;
      if ( (*(_BYTE *)(v18 + 31) & 1) != 0 )
      {
        SetOrClrWF(1, a1, 0x340u, 1);
      }
      v19 = *(_QWORD *)v16;
      if ( (*(_BYTE *)(*(_QWORD *)v16 + 31LL) & 1) == 0
        || (((*(_BYTE *)(v19 + 30) & 0xC0) == 0xC0) & *(_BYTE *)(v19 + 30)) == 0 )
      {
        if ( !IsMaxedRect(&v121, a2) )
        {
          return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v45);
        }
        if ( (*(_BYTE *)(v67 + 20) & 0x40) == 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v4 = 1;
          }
          v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v69 = *(_QWORD *)a1;
            v70 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v4,
              v68,
              *(void **)(v70 + 56744),
              4u,
              4u,
              0x1Cu,
              (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
              v69);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v71 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v71 = 0;
          }
          v111 = v71;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v72 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v72 = 0;
          }
          v105 = v72;
          if ( v71 || v72 )
          {
            v73 = *((_DWORD *)a2 + 3);
            v74 = *((_DWORD *)a2 + 2);
            v75 = *((_DWORD *)a2 + 1);
            v76 = *(_DWORD *)a2;
            v77 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
            LODWORD(v92) = v76;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v111,
              v105,
              *(void **)(v77 + 56744),
              5u,
              4u,
              0x1Du,
              (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
              v92,
              v75,
              v76 + v74,
              v75 + v73,
              v74,
              v73);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v78 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v10 = 0;
          }
          if ( v78 || v10 )
          {
            v79 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
            LODWORD(v97) = v123.m128i_i32[3] - v123.m128i_i32[1];
            LODWORD(v96) = v123.m128i_i32[2] - v123.m128i_i32[0];
            LODWORD(v95) = v123.m128i_i32[3];
            LODWORD(v94) = v123.m128i_i32[2];
            LODWORD(v93) = v123.m128i_i32[1];
            LODWORD(v92) = v123.m128i_i32[0];
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v78,
              v10,
              *(void **)(v79 + 56744),
              5u,
              4u,
              0x1Eu,
              (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
              v92,
              v93,
              v94,
              v95,
              v96,
              v97);
          }
        }
LABEL_147:
        AddWFFULLSCREEN(a1);
        return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v45);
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
        if ( *(_DWORD *)a2 <= v123.m128i_i32[0] && *((_DWORD *)a2 + 2) + *(_DWORD *)a2 >= v123.m128i_i32[2] )
        {
          v26 = *((_DWORD *)a2 + 1);
          if ( v26 + DpiDependentMetric <= v123.m128i_i32[1] )
          {
            v25 = 1;
            if ( *((_DWORD *)a2 + 3) + v26 >= v123.m128i_i32[3] )
            {
LABEL_37:
              v113 = v25;
              if ( v25 == ((~*(_BYTE *)(*(_QWORD *)v16 + 20LL) & 0x40) != 0) )
              {
                v27 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v28 = 0;
                }
                v107 = v28;
                v98 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  v29 = *(_QWORD *)a1;
                  LOBYTE(v27) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  v30 = *(void **)(W32GetUserSessionState(v27) + 56744);
                  v31 = "Setting";
                  if ( !v113 )
                  {
                    v31 = "Clearing";
                  }
                  WPP_RECORDER_AND_TRACE_SF_sq(
                    WPP_GLOBAL_Control->Logger,
                    v107,
                    v98,
                    v30,
                    4u,
                    4u,
                    0x14u,
                    (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                    v31,
                    v29);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v32 = 0;
                }
                v99 = v32;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v33 = 0;
                }
                v108 = v33;
                if ( v32 || v33 )
                {
                  v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
                  LODWORD(v92) = DpiDependentMetric;
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v99,
                    v108,
                    *(void **)(v34 + 56744),
                    5u,
                    4u,
                    0x15u,
                    (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                    v92);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v35 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v35 = 0;
                }
                v109 = v35;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v36 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v36 = 0;
                }
                v100 = v36;
                if ( v35 || v36 )
                {
                  v37 = *((_DWORD *)a2 + 3);
                  v38 = *((_DWORD *)a2 + 2);
                  v39 = *((_DWORD *)a2 + 1);
                  v40 = *(_DWORD *)a2;
                  v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
                  LODWORD(v93) = v39;
                  LODWORD(v92) = v40;
                  WPP_RECORDER_AND_TRACE_SF_dddddd(
                    WPP_GLOBAL_Control->Logger,
                    v109,
                    v100,
                    *(void **)(v41 + 56744),
                    5u,
                    4u,
                    0x16u,
                    (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                    v92,
                    v93,
                    v38 + v40,
                    v37 + v39,
                    v38,
                    v37);
                }
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                  || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v42 = 0;
                }
                v110 = v42;
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v43 = 0;
                }
                v101 = v43;
                if ( v42 || v43 )
                {
                  v44 = W32GetUserSessionState(WPP_GLOBAL_Control);
                  LODWORD(v97) = v123.m128i_i32[3] - v123.m128i_i32[1];
                  LODWORD(v96) = v123.m128i_i32[2] - v123.m128i_i32[0];
                  LODWORD(v95) = v123.m128i_i32[3];
                  LODWORD(v94) = v123.m128i_i32[2];
                  LODWORD(v93) = v123.m128i_i32[1];
                  LODWORD(v92) = v123.m128i_i32[0];
                  WPP_RECORDER_AND_TRACE_SF_dddddd(
                    WPP_GLOBAL_Control->Logger,
                    v110,
                    v101,
                    *(void **)(v44 + 56744),
                    5u,
                    4u,
                    0x17u,
                    (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                    v92,
                    v93,
                    v94,
                    v95,
                    v96,
                    v97);
                }
                v25 = v113;
              }
              if ( !v25 )
              {
                SetOrClrWF(0, a1, 0x440u, 0);
                v45 = 0LL;
                if ( a4 )
                {
                  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(a1, 0LL, 0, 0);
                  v47 = 0;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
                  {
                    v46 = WPP_GLOBAL_Control->Flags[0];
                    if ( (v46 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
                    {
                      v47 = 1;
                    }
                  }
                  v102 = v47;
                  v115 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                  if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    v48 = *(_QWORD *)a1;
                    LOBYTE(v46) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                    v49 = W32GetUserSessionState(v46);
                    WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v102,
                      v115,
                      *(void **)(v49 + 56744),
                      4u,
                      4u,
                      0x18u,
                      (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                      v48);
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
                    v52 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    LODWORD(v92) = WindowBordersWithDpiAwareness;
                    WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v103,
                      v51,
                      *(void **)(v52 + 56744),
                      5u,
                      4u,
                      0x19u,
                      (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                      v92);
                  }
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v53 = 0;
                  }
                  v104 = v53;
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                  {
                    v54 = 0;
                  }
                  if ( v53 || v54 )
                  {
                    v55 = *((_DWORD *)a2 + 3);
                    v56 = *((_DWORD *)a2 + 2);
                    v57 = *((_DWORD *)a2 + 1);
                    v58 = *(_DWORD *)a2;
                    v59 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    LODWORD(v97) = v55;
                    LODWORD(v96) = v56;
                    LODWORD(v95) = v57 + v55;
                    LODWORD(v94) = v58 + v56;
                    LODWORD(v93) = v57;
                    LODWORD(v92) = v58;
                    WPP_RECORDER_AND_TRACE_SF_dddddd(
                      WPP_GLOBAL_Control->Logger,
                      v104,
                      v54,
                      *(void **)(v59 + 56744),
                      5u,
                      4u,
                      0x1Au,
                      (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                      v92,
                      v93,
                      v94,
                      v95,
                      v96,
                      v97);
                  }
                  v60 = WindowBordersWithDpiAwareness;
                  v45 = v118.m128i_i64[0];
                  v61 = v118.m128i_i32[2];
                  v117 = v118.m128i_i32[1] - WindowBordersWithDpiAwareness;
                  v62 = v118.m128i_i32[0] - v60;
                  *((_DWORD *)a2 + 1) = v117;
                  v63 = 2 * v60;
                  *(_DWORD *)a2 = v62;
                  v64 = 2 * v60 - v118.m128i_i32[1];
                  v120 = v61 + v63 - v45;
                  *((_DWORD *)a2 + 2) = v120;
                  v119 = v64 + v118.m128i_i32[3];
                  *((_DWORD *)a2 + 3) = v64 + v118.m128i_i32[3];
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
                  {
                    v65 = 0;
                  }
                  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    v10 = 0;
                  }
                  if ( v65 || v10 )
                  {
                    v66 = W32GetUserSessionState(WPP_GLOBAL_Control);
                    LODWORD(v97) = v119;
                    LODWORD(v96) = v120;
                    LODWORD(v95) = v119 + v117;
                    LODWORD(v94) = v120 + v62;
                    LODWORD(v93) = v117;
                    LODWORD(v92) = v62;
                    WPP_RECORDER_AND_TRACE_SF_dddddd(
                      WPP_GLOBAL_Control->Logger,
                      v65,
                      v10,
                      *(void **)(v66 + 56744),
                      5u,
                      4u,
                      0x1Bu,
                      (GUID *)&WPP_b58cbd8ed7393f735418dbaf87776b3f_Traceguids,
                      v92,
                      v93,
                      v94,
                      v95,
                      v96,
                      v97);
                  }
                }
                return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v45);
              }
              goto LABEL_147;
            }
          }
        }
      }
      else if ( *(_DWORD *)a2 + DpiDependentMetric <= v123.m128i_i32[2]
             && *(_DWORD *)a2 + *((_DWORD *)a2 + 2) >= v123.m128i_i32[2] )
      {
        v24 = *((_DWORD *)a2 + 1);
        if ( v24 + DpiDependentMetric <= v123.m128i_i32[1] && *((_DWORD *)a2 + 3) + v24 >= v123.m128i_i32[3] )
        {
          v25 = 1;
          goto LABEL_37;
        }
      }
      v25 = 0;
      goto LABEL_37;
    }
    v13 = GetWindowCompositedDpiContext(a1);
    GetScreenRectForDpi(&v118, (v13 >> 8) & 0x1FF);
    if ( *(_DWORD *)a2 > v118.m128i_i32[0]
      || *((_DWORD *)a2 + 1) > v118.m128i_i32[1]
      || (result = v118.m128i_i8[8] - v118.m128i_i8[0], *((_DWORD *)a2 + 2) < v118.m128i_i32[2] - v118.m128i_i32[0])
      || *((_DWORD *)a2 + 3) < v118.m128i_i32[3] - v118.m128i_i32[1] )
    {
      RECTFromSIZERECT(&v123, a2);
      v8 = MonitorFromRect((__int64)&v123, 1u, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
      goto LABEL_9;
    }
  }
  return result;
}
