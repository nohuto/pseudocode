/*
 * XREFs of ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ??1DwmNotifyMoveReason@@QEAA@XZ
 *     ?_DeferWindowPos@@YAPEAUtagSMWP@@PEAU1@PEAUtagWND@@1HHHHIW4ZBID@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     _IsTopLevelWindow
 *     _MonitorFromPoint
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     InternalBeginDeferWindowPos
 *     PWInsertAfter
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxEndDeferWindowPosEx
 */

char __fastcall AdvancedWindowPos::xxxUpdatePosAndStateForAction(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned __int8 a6,
        struct tagRECT *a7,
        char a8,
        struct tagRECT *a9,
        __int64 a10)
{
  __int64 v10; // r13
  __int64 v13; // rsi
  int v14; // edi
  int v15; // r15d
  int v16; // edi
  struct tagWND *v17; // rdx
  char v18; // bl
  int v19; // edi
  char v20; // di
  __int64 UserSessionState; // rax
  unsigned int v23; // r12d
  char v24; // si
  char v25; // di
  __int64 v26; // rax
  __int64 v27; // rdx
  bool v28; // cl
  char v29; // al
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rdi
  _OWORD *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rdi
  __int64 v37; // rcx
  char v38; // cl
  char v39; // r14
  bool v40; // al
  char v41; // r14
  char v42; // si
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // edi
  char v48; // di
  void *v49; // r9
  char v50; // di
  void *v51; // r9
  char v52; // di
  void *v53; // r9
  unsigned int v54; // esi
  char v55; // di
  __int64 v56; // rax
  char v57; // di
  __int64 v58; // rax
  int v59; // esi
  char v60; // r13
  const char *v61; // rdi
  __int64 v62; // rax
  struct tagMONITOR *v63; // rdi
  __int64 v64; // rax
  unsigned int v65; // r8d
  struct tagRECT *v66; // rcx
  unsigned int v67; // edx
  __int64 v68; // rdx
  int v69; // eax
  char v70; // di
  __int64 v71; // rax
  struct tagRECT v73; // [rsp+58h] [rbp-91h] BYREF
  int v74; // [rsp+68h] [rbp-81h]
  struct tagRECT *v75; // [rsp+70h] [rbp-79h]
  struct tagRECT *v76; // [rsp+78h] [rbp-71h]
  __int64 v77; // [rsp+80h] [rbp-69h]
  ULONG_PTR BugCheckParameter3; // [rsp+88h] [rbp-61h] BYREF
  __int64 v79; // [rsp+90h] [rbp-59h]
  __int64 v80; // [rsp+98h] [rbp-51h] BYREF
  __int16 v81; // [rsp+A0h] [rbp-49h]
  int v82; // [rsp+A8h] [rbp-41h]
  struct tagMONITOR *v83; // [rsp+B0h] [rbp-39h] BYREF
  struct tagRECT *v84; // [rsp+B8h] [rbp-31h]
  __int64 v85; // [rsp+C0h] [rbp-29h]
  int v86; // [rsp+C8h] [rbp-21h]
  char v87; // [rsp+CCh] [rbp-1Dh]
  __int128 v88; // [rsp+D0h] [rbp-19h]

  v10 = a10;
  v75 = a7;
  v13 = a1;
  v14 = *(_DWORD *)(a10 + 4);
  v15 = v14 & 0x20000;
  v76 = a9;
  v82 = v14 & 0x20000;
  v16 = v14 & 0x1000;
  v74 = a4;
  v77 = a1;
  *(_QWORD *)&v73.left = a10;
  v80 = a1;
  v81 = 0;
  Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v18 = 1;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() && v16 )
  {
    *(_DWORD *)(v13 + 380) |= 0x200u;
    HIBYTE(v81) = 1;
  }
  v19 = a3;
  if ( a3 == 3 )
  {
    if ( !v15 )
    {
      *(_DWORD *)(v13 + 380) |= 0x200000u;
      LOBYTE(v81) = 1;
    }
    AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)v13, v17);
    if ( !a2 )
    {
      if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !CHECKPOINT::Restore((struct tagWND *)v13, v76) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v18 = 0;
          }
          v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v18,
              v20,
              *(void **)(UserSessionState + 56744),
              2u,
              4u,
              0x57u,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
          }
          goto LABEL_17;
        }
      }
      else
      {
        CHECKPOINT::Restore((struct tagWND *)v13, v76);
      }
    }
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    || (*(_DWORD *)(a10 + 4) & 1) == 0 )
  {
    v23 = a5;
  }
  else
  {
    v74 = a4 | 0x400000;
    v23 = a5 | 0x100;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v25 = 0;
    }
    if ( v24 || v25 )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 56744),
        5u,
        4u,
        0x58u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v13 = v77;
    v19 = a3;
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v27) = a8;
    v28 = v19 == 1 && (v75 || a8);
    if ( (*(_DWORD *)a10 & 0x20) == 0 || v19 != 2 || (v29 = 1, (*(_DWORD *)a10 & 0x16) != 0) )
    {
      v29 = 0;
    }
    if ( !v28 && !v29 && (v19 == a2 || v19 == 3 && !a2) )
    {
      goto LABEL_48;
    }
    v39 = 0;
LABEL_115:
    if ( !v82 )
    {
      v23 |= 0x10000u;
    }
    v85 = *(_QWORD *)(a10 + 32);
    v84 = 0LL;
    v86 = 0;
    v87 = 0;
    v88 = 0LL;
    if ( v75 )
    {
      v84 = v75;
      if ( v19 == 3 )
      {
        v23 |= 8u;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          v23 |= 0x800000u;
        }
        goto LABEL_121;
      }
      v23 |= 0x200000u;
    }
    else if ( (_BYTE)v27 )
    {
      if ( !v19 )
      {
        v23 |= 8u;
        v84 = v76;
        goto LABEL_121;
      }
LABEL_133:
      if ( v19 != 3 )
      {
        if ( v19 == 1 )
        {
          v54 = 3;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v39 = 1;
          }
          v57 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
             && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
          if ( v39 || v57 )
          {
            v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v39,
              v57,
              *(void **)(v58 + 56744),
              5u,
              4u,
              0x5Au,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
          }
          v23 |= 2u;
        }
        else
        {
          if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
          {
            v59 = *(_DWORD *)(a10 + 4);
            if ( (*(_DWORD *)a10 & 0x10) == 0 || (v59 & 2) != 0 )
            {
              v54 = (v59 & 0x100000 | 0x600000u) >> 20;
            }
            else
            {
              v54 = 2;
            }
          }
          else
          {
            v54 = 6;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v60 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v39 = 1;
          }
          if ( v60 || v39 )
          {
            if ( v54 == 2 )
            {
              v61 = "SW_SHOWMINIMIZED";
            }
            else
            {
              v61 = "SW_SHOWMINNOACTIVE";
              if ( v54 != 7 )
              {
                v61 = "SW_MINIMIZE";
              }
            }
            v62 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v60,
              v39,
              *(void **)(v62 + 56744),
              5u,
              4u,
              0x5Bu,
              (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
              v61);
          }
          v10 = *(_QWORD *)&v73.left;
        }
LABEL_171:
        BugCheckParameter3 = -1LL;
        v63 = 0LL;
        v79 = 0LL;
        if ( a3 != 2 )
        {
          if ( (*(_DWORD *)v10 & 0x100) != 0 )
          {
            v64 = MonitorFromPoint(*(_QWORD *)(v10 + 100), 2u, 0x12u);
          }
          else
          {
            if ( v75 )
            {
              v65 = 18;
              v66 = v75;
            }
            else
            {
              if ( a3 != 1 || !a8 )
              {
                goto LABEL_181;
              }
              v66 = v76;
              v65 = *(_DWORD *)(*(_QWORD *)(v77 + 40) + 288LL);
            }
            v64 = MonitorFromRect((__int64)v66, 2u, v65);
          }
          v63 = (struct tagMONITOR *)v64;
        }
LABEL_181:
        if ( (*(_DWORD *)(v10 + 4) & 0x200) != 0 )
        {
          v63 = (struct tagMONITOR *)MonitorFromPoint(*(_QWORD *)(v10 + 100), 2u, 0x12u);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
          {
            v23 |= 0x80u;
          }
        }
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() && v63 )
        {
          v23 |= 0x80u;
        }
        Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)&BugCheckParameter3, (__int64)v63);
        v83 = v63;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          v86 = *(_DWORD *)(v10 + 132);
        }
        v67 = v54;
        v13 = v77;
        xxxMinMaximizeEx(v77, v67, v23, &v83);
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v87 )
          {
            *(_DWORD *)v10 |= 0x400u;
            v69 = v86;
            *(_DWORD *)(v10 + 108) |= 2u;
            *(_DWORD *)(v10 + 132) = v69;
          }
          if ( *(char *)(*(_QWORD *)(v13 + 40) + 19LL) < 0 || !IsTopLevelWindow(v13) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v18 = 0;
            }
            v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v68);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v18,
                v70,
                *(void **)(v71 + 56744),
                3u,
                4u,
                0x5Cu,
                (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
            }
            Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&BugCheckParameter3);
            goto LABEL_17;
          }
        }
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&BugCheckParameter3);
        goto LABEL_203;
      }
LABEL_121:
      v54 = 9;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v39 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v55 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v55 = 0;
      }
      if ( v39 || v55 )
      {
        v56 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v39,
          v55,
          *(void **)(v56 + 56744),
          5u,
          4u,
          0x59u,
          (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
      }
      goto LABEL_171;
    }
    if ( !v19 )
    {
      goto LABEL_121;
    }
    goto LABEL_133;
  }
  if ( v19 == a2 || v19 == 3 && !a2 )
  {
    v39 = 0;
    v38 = 0;
  }
  else
  {
    v38 = 1;
    v39 = 0;
  }
  LOBYTE(v27) = a8;
  v40 = v19 == 1 && (v75 || a8);
  if ( v38 || v40 )
  {
    goto LABEL_115;
  }
LABEL_48:
  v30 = PWInsertAfter(*(_QWORD *)(a10 + 32));
  v32 = v30;
  v79 = 0LL;
  BugCheckParameter3 = -1LL;
  if ( (unsigned __int64)(v30 - 2) <= 0xFFFFFFFFFFFFFFFBuLL )
  {
    Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(&BugCheckParameter3, v30);
  }
  v73 = *v76;
  if ( v75 )
  {
    v73 = *v75;
  }
  v33 = InternalBeginDeferWindowPos(1LL, v31);
  if ( !v33
    || (v35 = _DeferWindowPos(
                (__int64)v33,
                v13,
                v32,
                v73.left,
                v73.top,
                v73.right - v73.left,
                v73.bottom - v73.top,
                v74,
                0),
        (v36 = v35) == 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v18 = 0;
    }
    v52 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v53 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v34) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v52,
        v53,
        2u,
        4u,
        0x60u,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    goto LABEL_113;
  }
  *(_DWORD *)(*(_QWORD *)(v35 + 40) + 156LL) = *(_DWORD *)(*(_QWORD *)(v35 + 40) + 156LL) & 0xFFFFFBFF | (a6 << 10);
  if ( (*(_DWORD *)(a10 + 4) & 0x200) != 0 )
  {
    if ( MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u) )
    {
      v37 = *(_QWORD *)MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u);
    }
    else
    {
      v37 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(v36 + 40) + 128LL) = v37;
    *(_DWORD *)(*(_QWORD *)(v36 + 40) + 156LL) |= 0x200u;
    *(_DWORD *)(*(_QWORD *)(v36 + 40) + 32LL) |= 0x80000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v41 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v41 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v42 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v42 = 0;
    }
    if ( v41 || v42 )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 56744),
        5u,
        4u,
        0x5Du,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    v13 = v77;
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a10 + 4) & 0x80000) != 0 )
  {
    v46 = W32GetUserSessionState(v45, v44);
    LOBYTE(v73.left) = 0;
    *(_QWORD *)&v73.right = 0LL;
    ++*(_DWORD *)(v46 + 58088);
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v73);
    v47 = xxxEndDeferWindowPosEx((struct tagSMWP *)v36, 0);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v73);
    zzzEndDeferWinEventNotify();
  }
  else
  {
    v47 = xxxEndDeferWindowPosEx((struct tagSMWP *)v36, 0);
  }
  if ( !v47 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v18 = 0;
    }
    v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v49 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v34) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v48,
        v49,
        2u,
        4u,
        0x5Eu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
LABEL_113:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v34);
LABEL_17:
    DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v80);
    return 0;
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(char *)(*(_QWORD *)(v13 + 40) + 19LL) < 0 || !IsTopLevelWindow(v13)) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v51 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v34) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v50,
        v51,
        3u,
        4u,
        0x5Fu,
        (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids);
    }
    goto LABEL_113;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v34);
LABEL_203:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() && a3 == 3 )
  {
    *(_DWORD *)(v13 + 380) |= 0x4000000u;
  }
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v80);
  return 1;
}
