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
  __int64 v31; // rdi
  _OWORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rcx
  char v37; // cl
  char v38; // r14
  bool v39; // al
  char v40; // r14
  char v41; // si
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // edi
  char v46; // di
  void *v47; // r9
  char v48; // di
  void *v49; // r9
  char v50; // di
  void *v51; // r9
  unsigned int v52; // esi
  char v53; // di
  __int64 v54; // rax
  char v55; // di
  __int64 v56; // rax
  int v57; // esi
  char v58; // r13
  const char *v59; // rdi
  __int64 v60; // rax
  struct tagMONITOR *v61; // rdi
  __int64 v62; // rax
  unsigned int v63; // r8d
  struct tagRECT *v64; // rcx
  unsigned int v65; // edx
  __int64 v66; // rdx
  int v67; // eax
  char v68; // di
  __int64 v69; // rax
  struct tagRECT v71; // [rsp+58h] [rbp-91h] BYREF
  int v72; // [rsp+68h] [rbp-81h]
  struct tagRECT *v73; // [rsp+70h] [rbp-79h]
  struct tagRECT *v74; // [rsp+78h] [rbp-71h]
  __int64 v75; // [rsp+80h] [rbp-69h]
  ULONG_PTR BugCheckParameter3; // [rsp+88h] [rbp-61h] BYREF
  __int64 v77; // [rsp+90h] [rbp-59h]
  __int64 v78; // [rsp+98h] [rbp-51h] BYREF
  __int16 v79; // [rsp+A0h] [rbp-49h]
  int v80; // [rsp+A8h] [rbp-41h]
  struct tagMONITOR *v81; // [rsp+B0h] [rbp-39h] BYREF
  struct tagRECT *v82; // [rsp+B8h] [rbp-31h]
  __int64 v83; // [rsp+C0h] [rbp-29h]
  int v84; // [rsp+C8h] [rbp-21h]
  char v85; // [rsp+CCh] [rbp-1Dh]
  __int128 v86; // [rsp+D0h] [rbp-19h]

  v10 = a10;
  v73 = a7;
  v13 = a1;
  v14 = *(_DWORD *)(a10 + 4);
  v15 = v14 & 0x20000;
  v74 = a9;
  v80 = v14 & 0x20000;
  v16 = v14 & 0x1000;
  v72 = a4;
  v75 = a1;
  *(_QWORD *)&v71.left = a10;
  v78 = a1;
  v79 = 0;
  Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline();
  v18 = 1;
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() && v16 )
  {
    *(_DWORD *)(v13 + 380) |= 0x200u;
    HIBYTE(v79) = 1;
  }
  v19 = a3;
  if ( a3 == 3 )
  {
    if ( !v15 )
    {
      *(_DWORD *)(v13 + 380) |= 0x200000u;
      LOBYTE(v79) = 1;
    }
    AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)v13, v17);
    if ( !a2 )
    {
      if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !CHECKPOINT::Restore((struct tagWND *)v13, v74) )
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
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v18,
              v20,
              *(void **)(UserSessionState + 56744),
              2u,
              4u,
              0x57u,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
          }
          goto LABEL_17;
        }
      }
      else
      {
        CHECKPOINT::Restore((struct tagWND *)v13, v74);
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
    v72 = a4 | 0x400000;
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
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 56744),
        5u,
        4u,
        0x58u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v13 = v75;
    v19 = a3;
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    LOBYTE(v27) = a8;
    v28 = v19 == 1 && (v73 || a8);
    if ( (*(_DWORD *)a10 & 0x20) == 0 || v19 != 2 || (v29 = 1, (*(_DWORD *)a10 & 0x16) != 0) )
    {
      v29 = 0;
    }
    if ( !v28 && !v29 && (v19 == a2 || v19 == 3 && !a2) )
    {
      goto LABEL_48;
    }
    v38 = 0;
LABEL_115:
    if ( !v80 )
    {
      v23 |= 0x10000u;
    }
    v83 = *(_QWORD *)(a10 + 32);
    v82 = 0LL;
    v84 = 0;
    v85 = 0;
    v86 = 0LL;
    if ( v73 )
    {
      v82 = v73;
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
        v82 = v74;
        goto LABEL_121;
      }
LABEL_133:
      if ( v19 != 3 )
      {
        if ( v19 == 1 )
        {
          v52 = 3;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            v38 = 1;
          }
          v55 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
             && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
          if ( v38 || v55 )
          {
            v56 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v38,
              v55,
              *(void **)(v56 + 56744),
              5u,
              4u,
              0x5Au,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
          }
          v23 |= 2u;
        }
        else
        {
          if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
          {
            v57 = *(_DWORD *)(a10 + 4);
            if ( (*(_DWORD *)a10 & 0x10) == 0 || (v57 & 2) != 0 )
            {
              v52 = (v57 & 0x100000 | 0x600000u) >> 20;
            }
            else
            {
              v52 = 2;
            }
          }
          else
          {
            v52 = 6;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v58 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v38 = 1;
          }
          if ( v58 || v38 )
          {
            if ( v52 == 2 )
            {
              v59 = "SW_SHOWMINIMIZED";
            }
            else
            {
              v59 = "SW_SHOWMINNOACTIVE";
              if ( v52 != 7 )
              {
                v59 = "SW_MINIMIZE";
              }
            }
            v60 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v58,
              v38,
              *(void **)(v60 + 56744),
              5u,
              4u,
              0x5Bu,
              (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
              v59);
          }
          v10 = *(_QWORD *)&v71.left;
        }
LABEL_171:
        BugCheckParameter3 = -1LL;
        v61 = 0LL;
        v77 = 0LL;
        if ( a3 != 2 )
        {
          if ( (*(_DWORD *)v10 & 0x100) != 0 )
          {
            v62 = MonitorFromPoint(*(_QWORD *)(v10 + 100), 2u, 0x12u);
          }
          else
          {
            if ( v73 )
            {
              v63 = 18;
              v64 = v73;
            }
            else
            {
              if ( a3 != 1 || !a8 )
              {
                goto LABEL_181;
              }
              v64 = v74;
              v63 = *(_DWORD *)(*(_QWORD *)(v75 + 40) + 288LL);
            }
            v62 = MonitorFromRect((__int64)v64, 2u, v63);
          }
          v61 = (struct tagMONITOR *)v62;
        }
LABEL_181:
        if ( (*(_DWORD *)(v10 + 4) & 0x200) != 0 )
        {
          v61 = (struct tagMONITOR *)MonitorFromPoint(*(_QWORD *)(v10 + 100), 2u, 0x12u);
          if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
          {
            v23 |= 0x80u;
          }
        }
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() && v61 )
        {
          v23 |= 0x80u;
        }
        Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)&BugCheckParameter3, (__int64)v61);
        v81 = v61;
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          v84 = *(_DWORD *)(v10 + 132);
        }
        v65 = v52;
        v13 = v75;
        xxxMinMaximizeEx(v75, v65, v23, &v81);
        if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v85 )
          {
            *(_DWORD *)v10 |= 0x400u;
            v67 = v84;
            *(_DWORD *)(v10 + 108) |= 2u;
            *(_DWORD *)(v10 + 132) = v67;
          }
          if ( *(char *)(*(_QWORD *)(v13 + 40) + 19LL) < 0 || !IsTopLevelWindow(v13) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 3u )
            {
              v18 = 0;
            }
            v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v69 = W32GetUserSessionState(WPP_GLOBAL_Control);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v18,
                v68,
                *(void **)(v69 + 56744),
                3u,
                4u,
                0x5Cu,
                (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
            }
            Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&BugCheckParameter3, v66);
            goto LABEL_17;
          }
        }
        Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(&BugCheckParameter3, v66);
        goto LABEL_203;
      }
LABEL_121:
      v52 = 9;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v38 = 1;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v53 = 0;
      }
      if ( v38 || v53 )
      {
        v54 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v38,
          v53,
          *(void **)(v54 + 56744),
          5u,
          4u,
          0x59u,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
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
    v38 = 0;
    v37 = 0;
  }
  else
  {
    v37 = 1;
    v38 = 0;
  }
  LOBYTE(v27) = a8;
  v39 = v19 == 1 && (v73 || a8);
  if ( v37 || v39 )
  {
    goto LABEL_115;
  }
LABEL_48:
  v30 = PWInsertAfter(*(_QWORD *)(a10 + 32), v27);
  v31 = v30;
  v77 = 0LL;
  BugCheckParameter3 = -1LL;
  if ( (unsigned __int64)(v30 - 2) <= 0xFFFFFFFFFFFFFFFBuLL )
  {
    Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(&BugCheckParameter3, v30);
  }
  v71 = *v74;
  if ( v73 )
  {
    v71 = *v73;
  }
  v32 = InternalBeginDeferWindowPos(1LL);
  if ( !v32
    || (v34 = _DeferWindowPos(
                (__int64)v32,
                v13,
                v31,
                v71.left,
                v71.top,
                v71.right - v71.left,
                v71.bottom - v71.top,
                v72,
                0),
        (v35 = v34) == 0) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v18 = 0;
    }
    v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v51 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v50,
        v51,
        2u,
        4u,
        0x60u,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    goto LABEL_113;
  }
  *(_DWORD *)(*(_QWORD *)(v34 + 40) + 156LL) = *(_DWORD *)(*(_QWORD *)(v34 + 40) + 156LL) & 0xFFFFFBFF | (a6 << 10);
  if ( (*(_DWORD *)(a10 + 4) & 0x200) != 0 )
  {
    if ( MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u) )
    {
      v36 = *(_QWORD *)MonitorFromPoint(*(_QWORD *)(a10 + 100), 2u, 0x12u);
    }
    else
    {
      v36 = 0LL;
    }
    *(_QWORD *)(*(_QWORD *)(v35 + 40) + 128LL) = v36;
    *(_DWORD *)(*(_QWORD *)(v35 + 40) + 156LL) |= 0x200u;
    *(_DWORD *)(*(_QWORD *)(v35 + 40) + 32LL) |= 0x80000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v40 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v40 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v41 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v41 = 0;
    }
    if ( v40 || v41 )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(v42 + 56744),
        5u,
        4u,
        0x5Du,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    v13 = v75;
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a10 + 4) & 0x80000) != 0 )
  {
    v44 = W32GetUserSessionState(v43);
    LOBYTE(v71.left) = 0;
    *(_QWORD *)&v71.right = 0LL;
    ++*(_DWORD *)(v44 + 58088);
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v71);
    v45 = xxxEndDeferWindowPosEx((struct tagSMWP *)v35, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v71);
    zzzEndDeferWinEventNotify();
  }
  else
  {
    v45 = xxxEndDeferWindowPosEx((struct tagSMWP *)v35, 0LL);
  }
  if ( !v45 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v18 = 0;
    }
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v47 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v46,
        v47,
        2u,
        4u,
        0x5Eu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
LABEL_113:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v33);
LABEL_17:
    DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v78);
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
    v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v49 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v48,
        v49,
        3u,
        4u,
        0x5Fu,
        (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids);
    }
    goto LABEL_113;
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v33);
LABEL_203:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() && a3 == 3 )
  {
    *(_DWORD *)(v13 + 380) |= 0x4000000u;
  }
  DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&v78);
  return 1;
}
