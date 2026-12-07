/*
 * XREFs of NtUserSetSystemCursor
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetSystemCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall NtUserSetSystemCursor(__int64 a1, __int16 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  struct tagCURSOR *v9; // rdi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  LOBYTE(v4) = 3;
  v5 = HMValidateHandleWithDescriptor(a1, v4, 0);
  v8 = 0LL;
  v9 = (struct tagCURSOR *)v5;
  if ( v5 )
  {
    v10 = PtiCurrent(v7, v6);
    Win32HM_LockIntoThread<1>((__int64)v10, (__int64)v9, (__int64 *)BugCheckParameter3);
    v8 = (unsigned __int8)zzzSetSystemCursor(v9, a2);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
