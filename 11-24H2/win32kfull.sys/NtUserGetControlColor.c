/*
 * XREFs of NtUserGetControlColor
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     xxxGetControlColor
 */

__int64 __fastcall NtUserGetControlColor(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 ControlColor; // rdi
  struct tagWND *v13; // r15
  __int64 v14; // rdx
  __int64 *v15; // rsi
  __int64 v16; // rdx
  ULONG_PTR v18[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateReceivingHwnd(a1, 1);
  ControlColor = 0LL;
  v13 = (struct tagWND *)v9;
  if ( v9 )
  {
    Win32HM_LockIntoThread<0>(v8, v9, v18);
    v15 = (__int64 *)ValidateHwnd(a2);
    if ( v15 && a3 && a4 - 306 <= 6 )
    {
      Win32HM_LockIntoThread<0>(v8, (__int64)v15, BugCheckParameter3);
      ControlColor = xxxGetControlColor(v13, v15, a3, a4);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v18, v14);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return ControlColor;
}
