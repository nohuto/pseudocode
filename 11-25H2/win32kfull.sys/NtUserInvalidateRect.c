/*
 * XREFs of NtUserInvalidateRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxInvalidateRect
 */

BOOL NtUserInvalidateRect(HWND WindowHandle, const RECT *Rect, BOOL Erase)
{
  struct tagWND *v6; // rdi
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-48h] BYREF
  RECT v14; // [rsp+50h] [rbp-38h] BYREF

  if ( !WindowHandle )
  {
    return 1;
  }
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( Rect )
  {
    if ( (unsigned __int64)Rect >= MmUserProbeAddress )
    {
      Rect = (const RECT *)MmUserProbeAddress;
    }
    v14 = *Rect;
    Rect = &v14;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(MmUserProbeAddress, MmUserProbeAddress);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v6, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v14, (__int64)&v14, 0LL, (__int64)v6);
    }
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v6);
  v8 = xxxInvalidateRect(v6, (__int64)Rect, Erase);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
  UserSessionSwitchLeaveCrit(v11, v10);
  return v8;
}
