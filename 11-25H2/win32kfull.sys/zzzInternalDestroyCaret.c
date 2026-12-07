/*
 * XREFs of zzzInternalDestroyCaret
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     xxxCreateCaret
 *     zzzDestroyCaret
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FindTimer
 *     xxxWindowEvent
 *     zzzInternalHideCaret
 */

void zzzInternalDestroyCaret()
{
  struct tagTHREADINFO *v0; // rsi
  __int64 v1; // rbx
  __int64 *v2; // rdi
  struct tagWND *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v0 = PtiCurrent();
  zzzInternalHideCaret();
  v1 = *((_QWORD *)v0 + 59);
  v2 = (__int64 *)(v1 + 408);
  if ( *(_QWORD *)(v1 + 456) )
  {
    FindTimer(*v2, 0xFFFFLL, 2u, 1, 0LL);
    *(_QWORD *)(v1 + 456) = 0LL;
  }
  *(_QWORD *)(v1 + 448) = 0LL;
  *(_DWORD *)(v1 + 420) = 0;
  v3 = (struct tagWND *)*v2;
  if ( *v2 )
  {
    Win32HM_LockIntoThread<1>((__int64)v0, *v2, (__int64 *)BugCheckParameter3);
    HMAssignmentUnlock((__int64)v2);
    UserSessionState = W32GetUserSessionState(v5, v4);
    xxxWindowEvent(0x8001u, v3, -8, 0, *(_DWORD *)(UserSessionState + 58088) != 0 ? 2 : 0);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v7);
  }
}
