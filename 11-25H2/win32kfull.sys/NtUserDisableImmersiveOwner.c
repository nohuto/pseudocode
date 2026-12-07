/*
 * XREFs of NtUserDisableImmersiveOwner
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     _IsTopLevelWindow
 *     IsImmersiveBandOrShellManaged
 *     IsWindowBeingDestroyed
 *     UserSetLastError
 */

__int64 __fastcall NtUserDisableImmersiveOwner(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rsi
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd(a1, 0);
  v6 = 0;
  v7 = v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    if ( (unsigned int)IsImmersiveBandOrShellManaged(v7)
      && IsTopLevelWindow(v7)
      && !(unsigned int)IsWindowBeingDestroyed(v7)
      && (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 31LL) & 0x18) == 0x10
      && ((unsigned int)IsImmersiveBroker(*(_QWORD *)(v2 + 464))
       || *(_QWORD *)(v2 + 464) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 464LL))
      && !(unsigned int)xxxEnableWindowWorker((struct tagWND *)v7, 0LL) )
    {
      *(_DWORD *)(v7 + 380) |= 0x100u;
      v6 = 1;
    }
    else
    {
      UserSetLastError(5);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
