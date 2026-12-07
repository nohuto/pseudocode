/*
 * XREFs of ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?RemoveFrostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?RemoveGhostProp@@YAPEAUHWND__@@PEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxDestroyCorrespondingGhostWindow(struct tagWND *a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // ebp
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  struct tagWND *v8; // rdi
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = RemoveGhostProp(a1, a2);
  if ( !v5 )
  {
    v6 = RemoveFrostProp(a1, 0LL);
    if ( !v6 )
    {
      return v3;
    }
    v3 = 1;
    v4 = 1;
    goto LABEL_5;
  }
  v6 = 0LL;
  v3 = 1;
  if ( v5 != -1 )
  {
    v6 = v5;
  }
  if ( v6 )
  {
LABEL_5:
    v7 = HMValidateHandleNoSecure(v6, 1);
    v8 = (struct tagWND *)v7;
    if ( v7 )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v7);
      if ( (*(_WORD *)(*((_QWORD *)v8 + 5) + 42LL) & 0x2FFF) == 0x2AA )
      {
        if ( v4 )
        {
          RemoveFrostProp(v8, v9);
        }
        else
        {
          RemoveGhostProp(v8, v9);
        }
        xxxHideGhostWindow(v8, a1);
      }
      else
      {
        v3 = 0;
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
    }
  }
  return v3;
}
