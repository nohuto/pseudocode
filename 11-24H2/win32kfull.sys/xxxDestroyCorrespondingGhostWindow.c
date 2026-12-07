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

__int64 __fastcall xxxDestroyCorrespondingGhostWindow(struct tagWND *a1)
{
  unsigned int v2; // ebx
  int v3; // ebp
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  struct tagWND *v7; // rdi
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = RemoveGhostProp(a1);
  if ( !v4 )
  {
    v5 = RemoveFrostProp(a1);
    if ( !v5 )
    {
      return v2;
    }
    v2 = 1;
    v3 = 1;
    goto LABEL_5;
  }
  v5 = 0LL;
  v2 = 1;
  if ( v4 != -1 )
  {
    v5 = v4;
  }
  if ( v5 )
  {
LABEL_5:
    LOBYTE(v4) = 1;
    v6 = HMValidateHandleNoSecure(v5, v4);
    v7 = (struct tagWND *)v6;
    if ( v6 )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v6);
      if ( (*(_WORD *)(*((_QWORD *)v7 + 5) + 42LL) & 0x2FFF) == 0x2AA )
      {
        if ( v3 )
        {
          RemoveFrostProp(v7);
        }
        else
        {
          RemoveGhostProp(v7);
        }
        xxxHideGhostWindow(v7, a1);
      }
      else
      {
        v2 = 0;
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
    }
  }
  return v2;
}
