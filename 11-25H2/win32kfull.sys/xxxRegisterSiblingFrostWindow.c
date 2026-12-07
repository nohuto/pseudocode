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

__int64 __fastcall xxxRegisterSiblingFrostWindow(HWND a1, HWND a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  struct tagWND *v6; // rsi
  __int64 v7; // rdx
  struct tagTHREADINFO **v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR v17[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  if ( !(unsigned int)IsCurrentProcessDwm() )
  {
    UserSetLastError(5);
    return v4;
  }
  v5 = HMValidateHandleNoSecure((int)a2, 1);
  v6 = (struct tagWND *)v5;
  if ( v5 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v17, v5);
    if ( !(unsigned int)_ShouldFrostSiblingWindow(v6) )
    {
      goto LABEL_19;
    }
    v8 = (struct tagTHREADINFO **)HMValidateHandleNoSecure((int)a1, 1);
    if ( !v8 || v8[2] != PtiCurrent() || !IsGhostWindowClass((const struct tagWND *)v8, v7) )
    {
      goto LABEL_19;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v8);
    if ( (unsigned int)SetFrostProp((struct tagWND *)v8, (__int64)a2) )
    {
      if ( (unsigned int)SetFrostProp(v6, (__int64)a1) )
      {
        SetGhostFNID((struct tagWND *)v8, 1);
        xxxShowGhostWindow((struct tagWND *)v8, v6);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v8)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v6)
          && (HWND)GetFrostProp((const struct tagWND *)v8, v11) == a2
          && (HWND)GetFrostProp(v6, v12) == a1 )
        {
          v4 = 1;
          goto LABEL_18;
        }
        SetGhostFNID((struct tagWND *)v8, 0);
        if ( (HWND)GetFrostProp(v6, v13) == a1 )
        {
          RemoveFrostProp(v6, v14);
        }
        xxxHideGhostWindow((struct tagWND *)v8, v6);
      }
      RemoveFrostProp((struct tagWND *)v8, v10);
    }
LABEL_18:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
LABEL_19:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v17, v7);
  }
  return v4;
}
