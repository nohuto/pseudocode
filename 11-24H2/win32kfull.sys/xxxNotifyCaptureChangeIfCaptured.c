/*
 * XREFs of ?xxxNotifyCaptureChangeIfCaptured@@YAH_KPEAUtagWND@@H@Z
 * Callers:
 *     xxxProcessDelegateCapturedPointers
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 *     xxxSendPointerMessageWorker
 */

__int64 __fastcall xxxNotifyCaptureChangeIfCaptured(__int64 a1, struct tagWND *a2)
{
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rax
  unsigned int v6; // edi
  __int64 *v8; // rbx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v11[112]; // [rsp+40h] [rbp-88h] BYREF

  memset_0(v11, 0, sizeof(v11));
  UserSessionState = W32GetUserSessionState(v3);
  v5 = CTouchProcessor::NotifyCaptureChangedIfCaptured(*(_QWORD *)(UserSessionState + 3256), a1, (__int64)v11);
  v6 = 0;
  if ( !v5 )
  {
    return 1LL;
  }
  v8 = *(__int64 **)(v5 + 80);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v8);
  LOBYTE(v6) = xxxSendPointerMessageWorker((__int64)v8, 0x24Cu, a1, *v8, 0LL, 183) != 0;
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
  return v6;
}
