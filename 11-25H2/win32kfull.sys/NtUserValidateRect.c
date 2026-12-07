/*
 * XREFs of NtUserValidateRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxValidateRect
 */

BOOL NtUserValidateRect(HWND WindowHandle, const RECT *Rect)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagWND *v7; // rdi
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-38h] BYREF
  RECT v11; // [rsp+50h] [rbp-28h] BYREF

  v11 = 0LL;
  EnterCrit(0LL, 0LL);
  v4 = 0;
  if ( Rect )
  {
    if ( (unsigned __int64)Rect >= MmUserProbeAddress )
    {
      Rect = (const RECT *)MmUserProbeAddress;
    }
    v11 = *Rect;
    Rect = &v11;
  }
  if ( !WindowHandle )
  {
    v7 = 0LL;
    goto LABEL_4;
  }
  v7 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v7 )
  {
LABEL_4:
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v7);
    v4 = xxxValidateRect(v7, (__int64)Rect);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
