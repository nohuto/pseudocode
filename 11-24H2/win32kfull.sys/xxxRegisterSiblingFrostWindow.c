/*
 * XREFs of ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 * Callers:
 *     NtUserRegisterSiblingFrostWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveFrostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?SetGhostFNID@@YAHPEAUtagWND@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall xxxRegisterSiblingFrostWindow(HWND a1, HWND a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  struct tagWND *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO **v12; // rdi
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v16[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  if ( !(unsigned int)IsCurrentProcessDwm((__int64)a1, (__int64)a2, a3, a4) )
  {
    UserSetLastError(5);
    return v6;
  }
  LOBYTE(v7) = 1;
  v8 = HMValidateHandleNoSecure((__int64)a2, v7);
  v9 = (struct tagWND *)v8;
  if ( v8 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v16, v8);
    if ( !(unsigned int)_ShouldFrostSiblingWindow(v9) )
    {
      goto LABEL_19;
    }
    LOBYTE(v10) = 1;
    v12 = (struct tagTHREADINFO **)HMValidateHandleNoSecure((__int64)a1, v10);
    if ( !v12 || v12[2] != PtiCurrent(v11, v10) || !IsGhostWindowClass((const struct tagWND *)v12) )
    {
      goto LABEL_19;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v12);
    if ( (unsigned int)SetFrostProp((struct tagWND *)v12, (__int64)a2) )
    {
      if ( (unsigned int)SetFrostProp(v9, (__int64)a1) )
      {
        SetGhostFNID((struct tagWND *)v12, 1);
        xxxShowGhostWindow((struct tagWND *)v12, v9);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v12)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v9)
          && (HWND)GetFrostProp((const struct tagWND *)v12) == a2
          && (HWND)GetFrostProp(v9) == a1 )
        {
          v6 = 1;
          goto LABEL_18;
        }
        SetGhostFNID((struct tagWND *)v12, 0);
        if ( (HWND)GetFrostProp(v9) == a1 )
        {
          RemoveFrostProp(v9);
        }
        xxxHideGhostWindow((struct tagWND *)v12, v9);
      }
      RemoveFrostProp((struct tagWND *)v12);
    }
LABEL_18:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
LABEL_19:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v16, v10);
  }
  return v6;
}
