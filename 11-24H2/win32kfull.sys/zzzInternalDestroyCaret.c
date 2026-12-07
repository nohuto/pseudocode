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

void __fastcall zzzInternalDestroyCaret(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 *v6; // rdi
  struct tagWND *v7; // rbx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = PtiCurrent(a1, a2);
  zzzInternalHideCaret(v4, v3);
  v5 = *((_QWORD *)v2 + 59);
  v6 = (__int64 *)(v5 + 408);
  if ( *(_QWORD *)(v5 + 456) )
  {
    FindTimer(*v6, 0xFFFFLL, 2u, 1, 0LL);
    *(_QWORD *)(v5 + 456) = 0LL;
  }
  *(_QWORD *)(v5 + 448) = 0LL;
  *(_DWORD *)(v5 + 420) = 0;
  v7 = (struct tagWND *)*v6;
  if ( *v6 )
  {
    Win32HM_LockIntoThread<1>((__int64)v2, *v6, (__int64 *)BugCheckParameter3);
    HMAssignmentUnlock((__int64)v6);
    UserSessionState = W32GetUserSessionState(v8);
    xxxWindowEvent(0x8001u, v7, -8, 0, *(_DWORD *)(UserSessionState + 58088) != 0 ? 2 : 0);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
  }
}
