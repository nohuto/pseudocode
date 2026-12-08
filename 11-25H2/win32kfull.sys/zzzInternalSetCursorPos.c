/*
 * XREFs of ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     EditionInternalSetCursorPos
 *     xxxUserResetDisplayDevice
 *     zzzActiveCursorTracking
 *     zzzEnableDwmPointerSupport
 *     zzzResetSharedDesktops
 * Callees:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledDeviceUsageNoInline
 *     Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentDesktopComposed
 *     IsRemoteConnection
 */

__int64 __fastcall zzzInternalSetCursorPos(__int64 a1, __int64 a2, int a3, char a4)
{
  int v4; // r14d
  char v5; // di
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  struct tagPOINT v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagPOINT v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagPOINT *v16; // rcx
  __int64 v17; // rdx
  CursorApiRouter *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  struct tagPOINT *v26; // rdx
  struct tagPOINT v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rdx
  CursorApiRouter *v44; // rsi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int32 v54; // ebx
  __int64 v55; // rdx
  __int64 v56; // rcx
  CCursorSizes *v57; // rbx
  __int64 v58; // rdx
  __int64 v59; // rcx
  const struct tagPOINT *v60; // rax
  __int64 v61; // [rsp+20h] [rbp-20h]
  struct tagPOINT v62; // [rsp+30h] [rbp-10h] BYREF
  _BYTE v63[8]; // [rsp+38h] [rbp-8h] BYREF

  v62.x = a1;
  v4 = a4 & 1;
  v62.y = a2;
  v5 = a3;
  if ( a3 == 1 && (unsigned int)IsCurrentDesktopComposed(a1, a2) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    LogicalToPhysicalDPIPoint((__int64)&v62, (__int64)&v62, CurrentThreadDpiAwarenessContext, 0LL);
  }
  if ( (unsigned int)Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline() )
  {
    UserSessionState = W32GetUserSessionState(v8, v7);
    LODWORD(v61) = 1;
    CCursorClip::BoundPoint(
      *(_QWORD *)(UserSessionState + 37424),
      (__int64)v63,
      *(_QWORD *)&v62,
      0LL,
      v61,
      (__int64)&v62);
    v10 = v62;
    *(struct tagPOINT *)(W32GetUserSessionState(v12, v11) + 20368) = v10;
    v13 = v62;
    v16 = *(struct tagPOINT **)(W32GetUserSessionState(v15, v14) + 21056);
    v16[620] = v13;
    v18 = *(CursorApiRouter **)(W32GetUserSessionState(v16, v17) + 37496);
    v21 = W32GetUserSessionState(v20, v19);
    CursorApiRouter::MovePointerAsync(v18, *(_QWORD *)(*(_QWORD *)(v21 + 44480) + 48LL), v62.x, v62.y, 1u);
    v24 = W32GetUserSessionState(v23, v22);
    CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v24 + 37536), &v62, 0);
    if ( (v5 & 4) != 0 )
    {
      return UpdateSavedPoint();
    }
    v26 = &v62;
  }
  else
  {
    v27 = v62;
    *(struct tagPOINT *)(W32GetUserSessionState(v8, v7) + 20368) = v27;
    v30 = *(_QWORD *)(W32GetUserSessionState(v29, v28) + 37424);
    v33 = W32GetUserSessionState(v32, v31) + 20368;
    v36 = W32GetUserSessionState(v35, v34);
    LODWORD(v61) = 1;
    CCursorClip::BoundPoint(v30, (__int64)v63, *(_QWORD *)(v36 + 20368), 0LL, v61, v33);
    v39 = *(_QWORD *)(W32GetUserSessionState(v38, v37) + 20368);
    v42 = *(_QWORD *)(W32GetUserSessionState(v41, v40) + 21056);
    *(_QWORD *)(v42 + 4960) = v39;
    v44 = *(CursorApiRouter **)(W32GetUserSessionState(v42, v43) + 37496);
    v47 = *(_QWORD *)(W32GetUserSessionState(v46, v45) + 21056);
    LODWORD(v30) = *(_DWORD *)(v47 + 4964);
    v49 = *(_QWORD *)(W32GetUserSessionState(v48, v47) + 21056);
    LODWORD(v39) = *(_DWORD *)(v49 + 4960);
    v51 = W32GetUserSessionState(v50, v49);
    CursorApiRouter::MovePointerAsync(v44, *(_QWORD *)(*(_QWORD *)(v51 + 44480) + 48LL), v39, v30, 1u);
    if ( (unsigned int)Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledDeviceUsageNoInline()
      && !IsRemoteConnection(v53, v52) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v53, v52) + 17320) )
      {
        v54 = *(_DWORD *)(W32GetUserSessionState(v53, v52) + 17320) + 2;
        _InterlockedExchange((volatile __int32 *)(W32GetUserSessionState(v56, v55) + 17324), v54);
      }
    }
    v57 = *(CCursorSizes **)(W32GetUserSessionState(v53, v52) + 37536);
    v60 = (const struct tagPOINT *)W32GetUserSessionState(v59, v58);
    CCursorSizes::zzzUpdateGlobalCursorSize(v57, v60 + 2546, 0);
    v26 = 0LL;
  }
  return GenerateMouseMove((unsigned int)(2 * v4 + 1), (__int64)v26);
}
