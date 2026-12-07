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
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ebx
  bool v16; // r15
  unsigned int v17; // r14d
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  struct tagTHREADINFO *v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ebx
  bool v28; // zf
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  const struct tagPOINT *v41; // r15
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned int y; // ebx
  unsigned int x; // edi
  CursorApiRouter *v49; // rsi
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int32 v57; // ebx
  __int64 v58; // rcx
  __int64 v59; // [rsp+20h] [rbp-E0h]
  __int64 Valid; // [rsp+48h] [rbp-B8h]
  const size_t **QuadPart; // [rsp+60h] [rbp-A0h] BYREF
  const size_t **v65; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v66[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v67; // [rsp+78h] [rbp-88h]
  struct tagRAWMOUSE v68; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v69[2]; // [rsp+98h] [rbp-68h] BYREF
  void *v70; // [rsp+A0h] [rbp-60h]
  __int64 v71; // [rsp+A8h] [rbp-58h]
  unsigned int v72[6]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v73; // [rsp+C8h] [rbp-38h]
  _QWORD v74[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E4h] [rbp-1Ch]
  int v77; // [rsp+ECh] [rbp-14h]
  __int64 v78; // [rsp+F0h] [rbp-10h]

  v10 = 1;
  v67 = a4;
  QuadPart = (const size_t **)KeQueryPerformanceCounter(0LL).QuadPart;
  v12 = *(_QWORD *)(W32GetUserSessionState(v11) + 19840);
  v14 = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v13) + 19840) + 512LL);
  v15 = ((unsigned __int16)*(_DWORD *)(v12 + 728) | (unsigned __int16)*(_DWORD *)(v14 + 16)) & 0x8000;
  v16 = a5 && (unsigned int)RawInputRequestedForMouse(v14);
  v17 = 2;
  if ( v15 || v16 )
  {
    EnterCrit(1LL, 0LL);
    if ( v15 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
        &v65,
        (const size_t *)"LowLevelMouseMoveHook",
        0LL);
      v72[5] = 0;
      v72[2] = 0;
      v72[1] = a2;
      v72[0] = a1;
      v20 = a6;
      v72[3] = (a8 & 1) != 0;
      v73 = a3;
      v72[4] = a6;
      UserSessionState = W32GetUserSessionState(v21);
      Valid = PhkFirstValid(*(_QWORD *)(UserSessionState + 19840), 14);
      if ( Valid )
      {
        a9[4].QuadPart = (LONGLONG)QuadPart;
        v24 = PtiCurrent((__int64)a9, v23);
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          LLHookDispatchUIPIState::Guard::Guard((__int64)v74, (__int64)v72);
          if ( (a8 & 1) != 0 && *(int *)(*((_QWORD *)v24 + 58) + 12LL) >= 0 )
          {
            LLHookDispatchUIPIState::SetInjector((__int64)v24 + 1616);
          }
          v25 = xxxCallHook2WithTimeoutKind(Valid, 0, 512LL, v72, 1u, 0);
          v26 = v74[0];
          v27 = 0;
          v28 = v25 == 0;
          *(_QWORD *)v74[0] = v74[1];
          *(_DWORD *)(v26 + 8) = v75;
          v29 = v74[0];
          *(_QWORD *)(v74[0] + 12LL) = v76;
          *(_DWORD *)(v29 + 20) = v77;
          *(_QWORD *)(v74[0] + 24LL) = v78;
        }
        else
        {
          v30 = *((_QWORD *)v24 + 201);
          *((_QWORD *)v24 + 201) = v72;
          v31 = xxxCallHook2WithTimeoutKind(Valid, 0, 512LL, v72, 1u, 0);
          *((_QWORD *)v24 + 201) = v30;
          v27 = 0;
          v28 = v31 == 0;
        }
        LOBYTE(v27) = !v28;
        if ( (*(_DWORD *)(*((_QWORD *)v24 + 61) + 4LL) & *(_DWORD *)(*((_QWORD *)v24 + 61) + 16LL) & 0xFFFFFDFF) != 0 )
        {
          SetWakeBit((__int64)v24, *(_DWORD *)(*((_QWORD *)v24 + 61) + 4LL) & 0xFFFFFDFF);
        }
        a9[5] = KeQueryPerformanceCounter(0LL);
        if ( v27 )
        {
          InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v65, v23);
          UserSessionSwitchLeaveCrit(v33, v32);
          return 0LL;
        }
        v20 = a6;
      }
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v65, v23);
    }
    else
    {
      v20 = a6;
    }
    v35 = 0;
    if ( v16 )
    {
      if ( (unsigned int)RawInputRequestedForMouse(v19) )
      {
        v68.usFlags = *(_WORD *)(a5 + 2);
        v68.ulButtons = *(_DWORD *)(a5 + 4);
        v68.ulRawButtons = *(_DWORD *)(a5 + 8);
        v68.lLastX = *(_DWORD *)(a5 + 12);
        v68.lLastY = *(_DWORD *)(a5 + 16);
        v68.ulExtraInformation = *(_DWORD *)(a5 + 20);
        v70 = v67;
        *(&v68.usFlags + 1) = 0;
        v69[1] = 0;
        v71 = 0LL;
        v69[0] = v67 != 0LL ? 2 : 0;
        if ( (unsigned int)EditionPostRawMouseInputMessage(0LL, a7, v20, (__int64)v69, &v68) )
        {
          *(_WORD *)a5 = -1;
          v10 = 9;
        }
      }
    }
    UserSessionSwitchLeaveCrit(v19, v18);
  }
  else
  {
    v35 = 0;
  }
  if ( (a8 & 2) != 0 && *(_DWORD *)(W32GetUserSessionState(v14) + 37532) == 2 )
  {
    EnterCrit(1LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v36) + 37532) == 2 )
    {
      TransitionCursorSuppressionState(8LL, 1);
    }
    UserSessionSwitchLeaveCrit(v38, v37);
  }
  v39 = W32GetUserSessionState(v14);
  v41 = (const struct tagPOINT *)(v39 + 20368);
  *(_DWORD *)(v39 + 20368) = a1;
  *(_DWORD *)(v39 + 20372) = a2;
  if ( (a8 & 4) != 0 )
  {
    if ( a5 && (*(_BYTE *)(a5 + 2) & 1) == 0 )
    {
      v35 = 1;
    }
  }
  else
  {
    v35 = 2;
  }
  v42 = W32GetUserSessionState(v40);
  LODWORD(v59) = 0;
  CCursorClip::BoundPoint(*(_QWORD *)(v42 + 37424), (__int64)v66, (__int64)*v41, v35, v59, (__int64)v41);
  if ( v66[0] == 2 )
  {
    v10 |= 2u;
  }
  else
  {
    v43 = 1LL;
    if ( v66[0] == 1 )
    {
      v10 |= 4u;
    }
    if ( !v66[0] )
    {
      goto LABEL_44;
    }
  }
  SetMouseMoveBoundHitFlagsForMoveSize(v66[1]);
  v43 = 1LL;
LABEL_44:
  if ( (a8 & 0x10) == 0 )
  {
    v17 = (a8 & 1) != 0;
  }
  if ( (a8 & 2) != 0 )
  {
    if ( (unsigned int)UsingPenCursors(1LL) )
    {
      RestoreMouseCursors(v44);
    }
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&QuadPart, (const size_t *)"MoveCursor", 0LL);
    EtwTraceGreMovePointerBegin(a6, (unsigned int)v41->x, (unsigned int)v41->y);
    a9[2] = KeQueryPerformanceCounter(0LL);
    v46 = W32GetUserSessionState(v45);
    y = v41->y;
    x = v41->x;
    v49 = *(CursorApiRouter **)(v46 + 37496);
    v51 = W32GetUserSessionState(v50);
    CursorApiRouter::MovePointer(v49, *(_QWORD *)(*(_QWORD *)(v51 + 44480) + 48LL), x, y, v17, v67, a7);
    a9[3] = KeQueryPerformanceCounter(0LL);
    EtwTraceGreMovePointerEnd(a6, (unsigned int)v41->x, (unsigned int)v41->y);
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&QuadPart, v52);
    v54 = W32GetUserSessionState(v53);
    CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v54 + 37536), v41, 0);
  }
  if ( !IsRemoteConnection(v43) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v55) + 17320) )
    {
      v57 = *(_DWORD *)(W32GetUserSessionState(v56) + 17320) + 2;
      _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v58) + 17324), v57);
    }
  }
  return v10;
}
