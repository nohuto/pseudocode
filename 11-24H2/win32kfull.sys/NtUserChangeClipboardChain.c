/*
 * XREFs of NtUserChangeClipboardChain
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     xxxChangeClipboardChain
 */

__int64 __fastcall NtUserChangeClipboardChain(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rdx
  ULONG_PTR v14[2]; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateReceivingHwnd(a1, 1);
  v8 = 0;
  v9 = v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, v14);
    if ( a2 )
    {
      v11 = ValidateHwnd(a2);
      if ( !v11 )
      {
LABEL_7:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v14, v10);
        goto LABEL_8;
      }
    }
    else
    {
      v11 = 0LL;
    }
    Win32HM_LockIntoThread<1>(v4, v11, (__int64 *)BugCheckParameter3);
    v8 = xxxChangeClipboardChain(v9, v11);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
    goto LABEL_7;
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
