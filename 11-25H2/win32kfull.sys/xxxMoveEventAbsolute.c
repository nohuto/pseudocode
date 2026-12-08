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
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned int y; // ebx
  unsigned int x; // edi
  CursorApiRouter *v59; // rsi
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int32 v71; // ebx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // [rsp+20h] [rbp-E0h]
  __int64 Valid; // [rsp+48h] [rbp-B8h]
  const size_t **QuadPart; // [rsp+60h] [rbp-A0h] BYREF
  const size_t **v80; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v81[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v82; // [rsp+78h] [rbp-88h]
  struct tagRAWMOUSE v83; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v84[2]; // [rsp+98h] [rbp-68h] BYREF
  void *v85; // [rsp+A0h] [rbp-60h]
  __int64 v86; // [rsp+A8h] [rbp-58h]
  unsigned int v87[6]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v88; // [rsp+C8h] [rbp-38h]
  _QWORD v89[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v90; // [rsp+E0h] [rbp-20h]
  __int64 v91; // [rsp+E4h] [rbp-1Ch]
  int v92; // [rsp+ECh] [rbp-14h]
  __int64 v93; // [rsp+F0h] [rbp-10h]

  v10 = 1;
  v82 = a4;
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
        &v80,
        (const size_t *)"LowLevelMouseMoveHook",
        0LL);
      v87[5] = 0;
      v87[2] = 0;
      v87[1] = a2;
      v87[0] = a1;
      v23 = a6;
      v87[3] = (a8 & 1) != 0;
      v88 = a3;
      v87[4] = a6;
      UserSessionState = W32GetUserSessionState(v25, v24);
      Valid = PhkFirstValid(*(_QWORD *)(UserSessionState + 19840), 14LL);
      if ( Valid )
      {
        a9[4].QuadPart = (LONGLONG)QuadPart;
        v28 = PtiCurrent();
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          LLHookDispatchUIPIState::Guard::Guard((__int64)v89, (__int64)v87);
          if ( (a8 & 1) != 0 && *(int *)(*((_QWORD *)v28 + 58) + 12LL) >= 0 )
          {
            LLHookDispatchUIPIState::SetInjector((__int64)v28 + 1616);
          }
          v29 = xxxCallHook2WithTimeoutKind(Valid, 0LL, 512LL, v87, 1, 0);
          v30 = v89[0];
          v31 = 0;
          v32 = v29 == 0;
          *(_QWORD *)v89[0] = v89[1];
          *(_DWORD *)(v30 + 8) = v90;
          v33 = v89[0];
          *(_QWORD *)(v89[0] + 12LL) = v91;
          *(_DWORD *)(v33 + 20) = v92;
          *(_QWORD *)(v89[0] + 24LL) = v93;
        }
        else
        {
          v34 = *((_QWORD *)v28 + 201);
          *((_QWORD *)v28 + 201) = v87;
          v35 = xxxCallHook2WithTimeoutKind(Valid, 0LL, 512LL, v87, 1, 0);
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
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v80, v27);
          UserSessionSwitchLeaveCrit(v38, v37);
          return 0LL;
        }
        v23 = a6;
      }
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v80, v27);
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
        v83.usFlags = *(_WORD *)(a5 + 2);
        v83.ulButtons = *(_DWORD *)(a5 + 4);
        v83.ulRawButtons = *(_DWORD *)(a5 + 8);
        v83.lLastX = *(_DWORD *)(a5 + 12);
        v83.lLastY = *(_DWORD *)(a5 + 16);
        v83.ulExtraInformation = *(_DWORD *)(a5 + 20);
        v85 = v82;
        *(&v83.usFlags + 1) = 0;
        v84[1] = 0;
        v86 = 0LL;
        v84[0] = v82 != 0LL ? 2 : 0;
        if ( (unsigned int)EditionPostRawMouseInputMessage(0LL, a7, v23, (__int64)v84, &v83) )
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
  LODWORD(v74) = 0;
  CCursorClip::BoundPoint(*(_QWORD *)(v49 + 37424), (__int64)v81, (__int64)*v48, v40, v74, (__int64)v48);
  if ( v81[0] == 2 )
  {
    v10 |= 2u;
  }
  else
  {
    v51 = 1LL;
    if ( v81[0] == 1 )
    {
      v10 |= 4u;
    }
    if ( !v81[0] )
    {
      goto LABEL_44;
    }
  }
  SetMouseMoveBoundHitFlagsForMoveSize(v81[1]);
  v51 = 1LL;
LABEL_44:
  if ( (a8 & 0x10) == 0 )
  {
    v20 = (a8 & 1) != 0;
  }
  if ( (a8 & 2) != 0 )
  {
    if ( (unsigned int)UsingPenCursors(1LL, v50) )
    {
      RestoreMouseCursors(v53, v52);
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&QuadPart, (const size_t *)"MoveCursor", 0LL);
    EtwTraceGreMovePointerBegin(a6, (unsigned int)v48->x, (unsigned int)v48->y);
    a9[2] = KeQueryPerformanceCounter(0LL);
    v56 = W32GetUserSessionState(v55, v54);
    y = v48->y;
    x = v48->x;
    v59 = *(CursorApiRouter **)(v56 + 37496);
    v62 = W32GetUserSessionState(v61, v60);
    CursorApiRouter::MovePointer(v59, *(_QWORD *)(*(_QWORD *)(v62 + 44480) + 48LL), x, y, v20, v82, a7);
    a9[3] = KeQueryPerformanceCounter(0LL);
    EtwTraceGreMovePointerEnd(a6, (unsigned int)v48->x, (unsigned int)v48->y);
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&QuadPart, v63);
    v66 = W32GetUserSessionState(v65, v64);
    CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v66 + 37536), v48, 0);
  }
  if ( !IsRemoteConnection(v51, v50) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v68, v67) + 17320) )
    {
      v71 = *(_DWORD *)(W32GetUserSessionState(v70, v69) + 17320) + 2;
      _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v73, v72) + 17324), v71);
    }
  }
  return v10;
}
