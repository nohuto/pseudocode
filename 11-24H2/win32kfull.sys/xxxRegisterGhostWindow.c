/*
 * XREFs of ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 * Callers:
 *     NtUserRegisterGhostWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?GetGhostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?SetGhostFNID@@YAHPEAUtagWND@@H@Z
 *     ?SetGhostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall xxxRegisterGhostWindow(HWND a1, HWND a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rax
  const struct tagWND *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO **v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v18[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0;
  if ( !(unsigned int)IsCurrentProcessDwm((__int64)a1, (__int64)a2, a3, a4) )
  {
    UserSetLastError(5);
    return v6;
  }
  LOBYTE(v7) = 1;
  v8 = HMValidateHandleNoSecure((__int64)a2, v7);
  v9 = (const struct tagWND *)v8;
  if ( v8 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v18, v8);
    if ( !_ShouldGhostWindow(v9) )
    {
      goto LABEL_21;
    }
    if ( GetGhostProp(v9) != -1 )
    {
      goto LABEL_21;
    }
    if ( !IsHungWindow((const struct tagTHREADINFO **)v9) )
    {
      goto LABEL_21;
    }
    LOBYTE(v10) = 1;
    v13 = (struct tagTHREADINFO **)HMValidateHandleNoSecure((__int64)a1, v10);
    if ( !v13 || v13[2] != PtiCurrent(v12, v11) || !IsGhostWindowClass((const struct tagWND *)v13) )
    {
      goto LABEL_21;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v13);
    if ( (unsigned int)SetGhostProp((struct tagWND *)v13, a2) )
    {
      if ( (unsigned int)SetGhostProp(v9, a1) )
      {
        SetGhostFNID((struct tagWND *)v13, 1);
        xxxShowGhostWindow((struct tagWND *)v13, v9);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v13)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v9)
          && (HWND)GetGhostProp((const struct tagWND *)v13) == a2
          && (HWND)GetGhostProp(v9) == a1 )
        {
          v6 = 1;
          goto LABEL_20;
        }
        SetGhostFNID((struct tagWND *)v13, 0);
        if ( (HWND)GetGhostProp(v9) == a1 )
        {
          RemoveGhostProp(v9);
        }
        xxxHideGhostWindow((struct tagWND *)v13, v9);
      }
      RemoveGhostProp((struct tagWND *)v13);
    }
LABEL_20:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    if ( v6 )
    {
LABEL_23:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v18, v15);
      return v6;
    }
LABEL_21:
    if ( GetGhostProp(v9) == -1 )
    {
      RemoveGhostProp(v9);
    }
    goto LABEL_23;
  }
  return v6;
}
