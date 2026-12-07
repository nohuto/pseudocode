/*
 * XREFs of NtUserFillWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     xxxFillWindow
 */

__int64 __fastcall NtUserFillWindow(__int64 a1, __int64 a2, Gre::Base *a3, HBRUSH a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edi
  const struct tagWND *v13; // rbp
  __int64 v14; // rdx
  struct tagWND *v15; // rsi
  __int64 v16; // rdx
  ULONG_PTR v18[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateReceivingHwnd(a2, 1);
  v12 = 0;
  v13 = (const struct tagWND *)v9;
  if ( v9 )
  {
    Win32HM_LockIntoThread<0>(v8, v9, v18);
    if ( a3 )
    {
      if ( !a1 )
      {
        v15 = 0LL;
        goto LABEL_5;
      }
      v15 = (struct tagWND *)ValidateHwnd(a1);
      if ( v15 )
      {
LABEL_5:
        Win32HM_LockIntoThread<1>(v8, (__int64)v15, (__int64 *)BugCheckParameter3);
        v12 = xxxFillWindow(v15, v13, a3, a4);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v16);
      }
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v18, v14);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
