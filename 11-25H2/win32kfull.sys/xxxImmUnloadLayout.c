/*
 * XREFs of ?xxxImmUnloadLayout@@YAXPEAUtagTHREADINFO@@K@Z
 * Callers:
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxImmUnloadLayout(struct tagTHREADINFO *a1, __int64 a2)
{
  ULONG_PTR *v3; // rdi
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF

  v10 = 0LL;
  v3 = (ULONG_PTR *)(int)a2;
  if ( *((_QWORD *)a1 + 104)
    && *((_QWORD *)a1 + 60)
    && ((_DWORD)a2 != 1
     || (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21056) & 4) != 0
     || (*(_WORD *)(*((_QWORD *)a1 + 60) + 42LL) & 0xF000) == 0xE000) )
  {
    v4 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v4, *((_QWORD *)a1 + 104), BugCheckParameter3);
    UserSessionState = W32GetUserSessionState(v6, v5);
    xxxSendTransformableMessageTimeout(
      *((const struct tagTHREADINFO ***)a1 + 104),
      647LL,
      0x11uLL,
      v3,
      8u,
      *(_DWORD *)(UserSessionState + 56696),
      (unsigned __int64 *)&v10,
      1,
      0);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
  }
}
