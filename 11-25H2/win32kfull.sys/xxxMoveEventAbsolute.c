/*
 * XREFs of ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callers:
 *     EditionCommitMousePosAndMove
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?MovePointer@CursorApiRouter@@QEAAXPEAUHDEV__@@HHKPEAX_K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RestoreMouseCursors@@YAXXZ
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     __security_check_cookie
 *     EditionPostRawMouseInputMessage
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsRemoteConnection
 *     PhkFirstValid
 *     RawInputRequestedForMouse
 *     SetWakeBit
 *     TransitionCursorSuppressionState
 *     UsingPenCursors
 */

__int64 __fastcall xxxMoveEventAbsolute(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int64 a7,
        char a8,
        LARGE_INTEGER *a9)
{
  unsigned int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // ebx
  bool v19; // r15
  unsigned int v20; // r14d
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  struct tagTHREADINFO *v28; // rdi
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ebx
  bool v32; // zf
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v40; // ebx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  const struct tagPOINT *v48; // r15
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned int y; // ebx
  unsigned int x; // edi
  CursorApiRouter *v58; // rsi
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int32 v70; // ebx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // [rsp+20h] [rbp-E0h]
  __int64 Valid; // [rsp+48h] [rbp-B8h]
  const size_t **QuadPart; // [rsp+60h] [rbp-A0h] BYREF
  const size_t **v79; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v80[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v81; // [rsp+78h] [rbp-88h]
  struct tagRAWMOUSE v82; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v83[2]; // [rsp+98h] [rbp-68h] BYREF
  void *v84; // [rsp+A0h] [rbp-60h]
  __int64 v85; // [rsp+A8h] [rbp-58h]
  unsigned int v86[6]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v87; // [rsp+C8h] [rbp-38h]
  _QWORD v88[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v89; // [rsp+E0h] [rbp-20h]
  __int64 v90; // [rsp+E4h] [rbp-1Ch]
  int v91; // [rsp+ECh] [rbp-14h]
  __int64 v92; // [rsp+F0h] [rbp-10h]

  v10 = 1;
  v81 = a4;
  QuadPart = (const size_t **)KeQueryPerformanceCounter(0LL).QuadPart;
  v13 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 19840);
  v17 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v15, v14) + 19840) + 512LL);
  v18 = ((unsigned __int16)*(_DWORD *)(v13 + 728) | (unsigned __int16)*(_DWORD *)(v17 + 16)) & 0x8000;
  v19 = a5 && (unsigned int)RawInputRequestedForMouse(v17, v16);
  v20 = 2;
  if ( v18 || v19 )
  {
    EnterCrit(1LL, 0LL);
    if ( v18 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        &v79,
        (const size_t *)"LowLevelMouseMoveHook",
        0LL);
      v86[5] = 0;
      v86[2] = 0;
      v86[1] = a2;
      v86[0] = a1;
      v23 = a6;
      v86[3] = (a8 & 1) != 0;
      v87 = a3;
      v86[4] = a6;
      UserSessionState = W32GetUserSessionState(v25, v24);
      Valid = PhkFirstValid(*(_QWORD *)(UserSessionState + 19840), 14);
      if ( Valid )
      {
        a9[4].QuadPart = (LONGLONG)QuadPart;
        v28 = PtiCurrent();
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          LLHookDispatchUIPIState::Guard::Guard((__int64)v88, (__int64)v86);
          if ( (a8 & 1) != 0 && *(int *)(*((_QWORD *)v28 + 58) + 12LL) >= 0 )
          {
            LLHookDispatchUIPIState::SetInjector((__int64)v28 + 1616);
          }
          v29 = xxxCallHook2WithTimeoutKind(Valid, 0LL, 512LL, v86, 1u, 0);
          v30 = v88[0];
          v31 = 0;
          v32 = v29 == 0;
          *(_QWORD *)v88[0] = v88[1];
          *(_DWORD *)(v30 + 8) = v89;
          v33 = v88[0];
          *(_QWORD *)(v88[0] + 12LL) = v90;
          *(_DWORD *)(v33 + 20) = v91;
          *(_QWORD *)(v88[0] + 24LL) = v92;
        }
        else
        {
          v34 = *((_QWORD *)v28 + 201);
          *((_QWORD *)v28 + 201) = v86;
          v35 = xxxCallHook2WithTimeoutKind(Valid, 0LL, 512LL, v86, 1u, 0);
          *((_QWORD *)v28 + 201) = v34;
          v31 = 0;
          v32 = v35 == 0;
        }
        LOBYTE(v31) = !v32;
        if ( (*(_DWORD *)(*((_QWORD *)v28 + 61) + 4LL) & *(_DWORD *)(*((_QWORD *)v28 + 61) + 16LL) & 0xFFFFFDFF) != 0 )
        {
          v36 = *(unsigned int *)(*((_QWORD *)v28 + 61) + 4LL);
          LODWORD(v36) = v36 & 0xFFFFFDFF;
          SetWakeBit((__int64)v28, v36);
        }
        a9[5] = KeQueryPerformanceCounter(0LL);
        if ( v31 )
        {
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v79, v27);
          UserSessionSwitchLeaveCrit(v38, v37);
          return 0LL;
        }
        v23 = a6;
      }
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v79, v27);
    }
    else
    {
      v23 = a6;
    }
    v40 = 0;
    if ( v19 )
    {
      if ( (unsigned int)RawInputRequestedForMouse(v22, v21) )
      {
        v82.usFlags = *(_WORD *)(a5 + 2);
        v82.ulButtons = *(_DWORD *)(a5 + 4);
        v82.ulRawButtons = *(_DWORD *)(a5 + 8);
        v82.lLastX = *(_DWORD *)(a5 + 12);
        v82.lLastY = *(_DWORD *)(a5 + 16);
        v82.ulExtraInformation = *(_DWORD *)(a5 + 20);
        v84 = v81;
        *(&v82.usFlags + 1) = 0;
        v83[1] = 0;
        v85 = 0LL;
        v83[0] = v81 != 0LL ? 2 : 0;
        if ( (unsigned int)EditionPostRawMouseInputMessage(0LL, a7, v23, (__int64)v83, &v82) )
        {
          *(_WORD *)a5 = -1;
          v10 = 9;
        }
      }
    }
    UserSessionSwitchLeaveCrit(v22, v21);
  }
  else
  {
    v40 = 0;
  }
  if ( (a8 & 2) != 0 && *(_DWORD *)(W32GetUserSessionState(v17, v16) + 37532) == 2 )
  {
    EnterCrit(1LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v42, v41) + 37532) == 2 )
    {
      TransitionCursorSuppressionState(8LL, 1LL);
    }
    UserSessionSwitchLeaveCrit(v44, v43);
  }
  v45 = W32GetUserSessionState(v17, v16);
  v48 = (const struct tagPOINT *)(v45 + 20368);
  *(_DWORD *)(v45 + 20368) = a1;
  *(_DWORD *)(v45 + 20372) = a2;
  if ( (a8 & 4) != 0 )
  {
    if ( a5 && (*(_BYTE *)(a5 + 2) & 1) == 0 )
    {
      v40 = 1;
    }
  }
  else
  {
    v40 = 2;
  }
  v49 = W32GetUserSessionState(v47, v46);
  LODWORD(v73) = 0;
  CCursorClip::BoundPoint(*(_QWORD *)(v49 + 37424), (__int64)v80, (__int64)*v48, v40, v73, (__int64)v48);
  if ( v80[0] == 2 )
  {
    v10 |= 2u;
  }
  else
  {
    if ( v80[0] == 1 )
    {
      v10 |= 4u;
    }
    if ( !v80[0] )
    {
      goto LABEL_44;
    }
  }
  SetMouseMoveBoundHitFlagsForMoveSize(v80[1]);
LABEL_44:
  if ( (a8 & 0x10) == 0 )
  {
    v20 = (a8 & 1) != 0;
  }
  if ( (a8 & 2) != 0 )
  {
    if ( (unsigned int)UsingPenCursors(1LL, v50) )
    {
      RestoreMouseCursors(v52, v51);
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&QuadPart, (const size_t *)"MoveCursor", 0LL);
    EtwTraceGreMovePointerBegin(a6, (unsigned int)v48->x, (unsigned int)v48->y);
    a9[2] = KeQueryPerformanceCounter(0LL);
    v55 = W32GetUserSessionState(v54, v53);
    y = v48->y;
    x = v48->x;
    v58 = *(CursorApiRouter **)(v55 + 37496);
    v61 = W32GetUserSessionState(v60, v59);
    CursorApiRouter::MovePointer(v58, *(_QWORD *)(*(_QWORD *)(v61 + 44480) + 48LL), x, y, v20, v81, a7);
    a9[3] = KeQueryPerformanceCounter(0LL);
    EtwTraceGreMovePointerEnd(a6, (unsigned int)v48->x, (unsigned int)v48->y);
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&QuadPart, v62);
    v65 = W32GetUserSessionState(v64, v63);
    CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v65 + 37536), v48, 0);
  }
  if ( !IsRemoteConnection() )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v67, v66) + 17320) )
    {
      v70 = *(_DWORD *)(W32GetUserSessionState(v69, v68) + 17320) + 2;
      _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v72, v71) + 17324), v70);
    }
  }
  return v10;
}
