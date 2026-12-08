/*
 * XREFs of NtUserGetUpdateRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxGetUpdateRect
 */

__int64 __fastcall NtUserGetUpdateRect(__int64 a1, _OWORD *a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rdi
  __int64 v11; // rdx
  unsigned int UpdateRect; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  ULONG_PTR BugCheckParameter3[4]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v16; // [rsp+50h] [rbp-38h] BYREF

  v16 = 0LL;
  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateReceivingHwnd(a1, 1);
  v10 = (struct tagWND *)v7;
  if ( v7 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v6, v7);
    UpdateRect = xxxGetUpdateRect(
                   v10,
                   (_OWORD *)((unsigned __int64)&v16 & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)),
                   a3);
    if ( a2 )
    {
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v10, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v16, (__int64)&v16, 0LL, (__int64)v10);
      }
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (_OWORD *)MmUserProbeAddress;
      }
      *a2 = v16;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  else
  {
    UpdateRect = 0;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return UpdateRect;
}
