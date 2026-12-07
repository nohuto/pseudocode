/*
 * XREFs of NtUserGetTitleBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetTitleBarInfo(HWND WindowHandle, PTITLEBARINFO pti)
{
  BOOL v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagWND *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  _BYTE *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3[4]; // [rsp+48h] [rbp-70h] BYREF
  tagTITLEBARINFO v22; // [rsp+68h] [rbp-50h] BYREF

  memset(&v22, 0, sizeof(v22));
  v4 = 1;
  v5 = EnterCrit(0LL, 1LL);
  v6 = ValidateHwnd((__int64)WindowHandle);
  v9 = (struct tagWND *)v6;
  if ( v6 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v5, v6);
    v11 = -PsGetCurrentProcessWow64Process(v10);
    v14 = pti;
    if ( ((v11 != 0 ? 0 : 3) & (unsigned int)pti) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)pti >= MmUserProbeAddress )
    {
      v14 = (_BYTE *)MmUserProbeAddress;
    }
    *v14 = *v14;
    v14[43] = v14[43];
    v22.cbSize = pti->cbSize;
    if ( v22.cbSize == 44 )
    {
      memset(v22.rgstate, 0, sizeof(v22.rgstate));
      xxxCommonGetTitleBarInfo(v9, &v22, v12, v13);
    }
    else
    {
      UserSetLastError(87);
      v4 = 0;
    }
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v16, v15);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v9, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v22.rcTitleBar, (__int64)&v22.rcTitleBar, 0LL, (__int64)v9);
    }
    if ( v4 )
    {
      *pti = v22;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
  }
  else
  {
    v4 = 0;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
