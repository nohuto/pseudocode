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
 *     ?MovePointerAsync@Api@Cursor@InputTraceLogging@@SAXHHK@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     IsCurrentDesktopComposed
 */

__int64 __fastcall zzzInternalSetCursorPos(__int64 a1, unsigned int a2, int a3, char a4)
{
  int v4; // r14d
  unsigned __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  CCursorSizes *v23; // rbx
  __int64 v24; // rcx
  const struct tagPOINT *v25; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v28; // [rsp+20h] [rbp-38h]
  unsigned __int64 v29; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v30[16]; // [rsp+48h] [rbp-10h] BYREF

  v29 = __PAIR64__(a2, a1);
  v4 = a4 & 1;
  if ( a3 == 1 && (unsigned int)IsCurrentDesktopComposed(a1) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    LogicalToPhysicalDPIPoint((__int64)&v29, (__int64)&v29, CurrentThreadDpiAwarenessContext, 0LL);
  }
  v5 = v29;
  *(_QWORD *)(W32GetUserSessionState(a1) + 20368) = v5;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 37424);
  v9 = W32GetUserSessionState(v8) + 20368;
  UserSessionState = W32GetUserSessionState(v10);
  LODWORD(v28) = 1;
  CCursorClip::BoundPoint(v7, (__int64)v30, *(_QWORD *)(UserSessionState + 20368), 0LL, v28, v9);
  v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 20368);
  v15 = *(_QWORD *)(W32GetUserSessionState(v14) + 21056);
  *(_QWORD *)(v15 + 4960) = v13;
  v16 = *(_QWORD *)(W32GetUserSessionState(v15) + 37496);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 21056);
  v19 = *(_DWORD *)(v18 + 4964);
  v20 = *(_QWORD *)(W32GetUserSessionState(v18) + 21056);
  LODWORD(v7) = *(_DWORD *)(v20 + 4960);
  v21 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v20) + 44480) + 48LL);
  InputTraceLogging::Cursor::Api::MovePointerAsync(v7, v19, 1);
  CursorApiRouter::MovePointerImpl(v16, v21, v7, v19, 1, 1, 0LL, 0LL);
  v23 = *(CCursorSizes **)(W32GetUserSessionState(v22) + 37536);
  v25 = (const struct tagPOINT *)W32GetUserSessionState(v24);
  CCursorSizes::zzzUpdateGlobalCursorSize(v23, v25 + 2546, 0);
  return GenerateMouseMove((unsigned int)(2 * v4 + 1));
}
