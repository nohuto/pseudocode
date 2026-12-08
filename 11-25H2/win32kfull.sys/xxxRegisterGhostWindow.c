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

__int64 __fastcall xxxRegisterGhostWindow(HWND a1, HWND a2)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  const struct tagWND *v6; // rbx
  __int64 v7; // rdx
  struct tagTHREADINFO **v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR v17[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( !(unsigned int)IsCurrentProcessDwm() )
  {
    UserSetLastError(5);
    return v4;
  }
  v5 = HMValidateHandleNoSecure((int)a2, 1);
  v6 = (const struct tagWND *)v5;
  if ( v5 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v17, v5);
    if ( !_ShouldGhostWindow(v6) )
    {
      goto LABEL_21;
    }
    if ( GetGhostProp(v6, v7) != -1 )
    {
      goto LABEL_21;
    }
    if ( !IsHungWindow((const struct tagTHREADINFO **)v6, v7) )
    {
      goto LABEL_21;
    }
    v8 = (struct tagTHREADINFO **)HMValidateHandleNoSecure((int)a1, 1);
    if ( !v8 || v8[2] != PtiCurrent() || !IsGhostWindowClass((const struct tagWND *)v8, v7) )
    {
      goto LABEL_21;
    }
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v8);
    if ( (unsigned int)SetGhostProp((struct tagWND *)v8, a2) )
    {
      if ( (unsigned int)SetGhostProp(v6, a1) )
      {
        SetGhostFNID((struct tagWND *)v8, 1);
        xxxShowGhostWindow((struct tagWND *)v8, v6);
        if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v8)
          && !(unsigned int)IsWindowBeingDestroyed((__int64)v6)
          && (HWND)GetGhostProp((const struct tagWND *)v8, v11) == a2
          && (HWND)GetGhostProp(v6, v12) == a1 )
        {
          v4 = 1;
          goto LABEL_20;
        }
        SetGhostFNID((struct tagWND *)v8, 0);
        if ( (HWND)GetGhostProp(v6, v13) == a1 )
        {
          RemoveGhostProp(v6, v14);
        }
        xxxHideGhostWindow((struct tagWND *)v8, v6);
      }
      RemoveGhostProp((struct tagWND *)v8, v10);
    }
LABEL_20:
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
    if ( v4 )
    {
LABEL_23:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v17, v7);
      return v4;
    }
LABEL_21:
    if ( GetGhostProp(v6, v7) == -1 )
    {
      RemoveGhostProp(v6, v7);
    }
    goto LABEL_23;
  }
  return v4;
}
