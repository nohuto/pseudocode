/*
 * XREFs of NtUserPaintDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxInternalPaintDesktop
 */

__int64 __fastcall NtUserPaintDesktop(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rax
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = PtiCurrent(v3, v2);
  v5 = 0;
  v6 = *((_QWORD *)v4 + 62);
  if ( v6 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 24LL);
    Win32HM_LockIntoThread<1>((__int64)v4, v7, (__int64 *)BugCheckParameter3);
    v5 = xxxInternalPaintDesktop(v7, a1, 1);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
  }
  else
  {
    UserSetLastError(0);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v5;
}
