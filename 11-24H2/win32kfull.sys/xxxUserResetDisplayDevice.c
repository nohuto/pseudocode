/*
 * XREFs of xxxUserResetDisplayDevice
 * Callers:
 *     PowerOnGdi
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     xxxRedrawWindow
 */

__int64 __fastcall xxxUserResetDisplayDevice(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  result = W32GetUserSessionState(a1);
  if ( *(_QWORD *)(result + 20328) )
  {
    EtwTracexxxUserResetDisplayDeviceBegin(0xFFFFFFFFLL);
    *(_QWORD *)(W32GetUserSessionState(v2) + 20360) = 0LL;
    v4 = *(_QWORD *)(W32GetUserSessionState(v3) + 21056);
    v5 = *(_DWORD *)(v4 + 4964);
    UserSessionState = W32GetUserSessionState(v4);
    zzzInternalSetCursorPos(*(unsigned int *)(*(_QWORD *)(UserSessionState + 21056) + 4960LL), v5, 2, 1);
    LOBYTE(v7) = 1;
    SetPointerInternal(v7, 6);
    v9 = W32GetUserSessionState(v8);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
      BugCheckParameter3,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 20328) + 8LL) + 24LL));
    v11 = W32GetUserSessionState(v10);
    xxxRedrawWindow(*(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(v11 + 20328) + 8LL) + 24LL), 0LL, 0LL, 645);
    EtwTracexxxUserResetDisplayDeviceEnd(0xFFFFFFFFLL);
    return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  }
  return result;
}
