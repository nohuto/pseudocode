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
  struct tagTHREADINFO *v2; // rbx
  ULONG_PTR *v3; // rdi
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+8h] BYREF

  v9 = 0LL;
  v2 = a1;
  v3 = (ULONG_PTR *)(int)a2;
  if ( *((_QWORD *)a1 + 104) )
  {
    if ( *((_QWORD *)a1 + 60) )
    {
      if ( (_DWORD)a2 != 1
        || (a1 = *(struct tagTHREADINFO **)(W32GetUserSessionState(a1) + 21056), (*(_DWORD *)a1 & 4) != 0)
        || (a1 = (struct tagTHREADINFO *)*(unsigned __int16 *)(*((_QWORD *)v2 + 60) + 42LL),
            LOWORD(a1) = (unsigned __int16)a1 & 0xF000,
            (_WORD)a1 == 0xE000) )
      {
        v4 = PtiCurrent((__int64)a1, a2);
        Win32HM_LockIntoThread<0>((__int64)v4, *((_QWORD *)v2 + 104), BugCheckParameter3);
        UserSessionState = W32GetUserSessionState(v5);
        xxxSendTransformableMessageTimeout(
          *((const struct tagTHREADINFO ***)v2 + 104),
          647LL,
          0x11uLL,
          v3,
          8u,
          *(_DWORD *)(UserSessionState + 56696),
          (unsigned __int64 *)&v9,
          1u,
          0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v7);
      }
    }
  }
}
