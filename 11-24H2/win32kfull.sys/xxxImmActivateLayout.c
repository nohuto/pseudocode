/*
 * XREFs of ?xxxImmActivateLayout@@YAXPEAUtagTHREADINFO@@PEAUtagKL@@@Z
 * Callers:
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmActivateThreadsLayout@@YAHPEAUtagTHREADINFO@@PEAUtagTLBLOCK@@PEAUtagKL@@@Z
 *     EditionImmActivateLayout
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxImmActivateLayout(struct tagTHREADINFO *a1, ULONG_PTR **a2)
{
  char *v2; // rsi
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF

  v2 = (char *)a1 + 480;
  if ( *((ULONG_PTR ***)a1 + 60) != a2 )
  {
    if ( *((_QWORD *)a1 + 104) )
    {
      v5 = PtiCurrent((__int64)a1, (__int64)a2);
      Win32HM_LockIntoThread<0>((__int64)v5, *((_QWORD *)a1 + 104), BugCheckParameter3);
      xxxSendTransformableMessageTimeout(
        *((const struct tagTHREADINFO ***)a1 + 104),
        647LL,
        0x19uLL,
        a2[5],
        0,
        0,
        0LL,
        1u,
        1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
    }
    BugCheckParameter3[0] = (ULONG_PTR)v2;
    BugCheckParameter3[1] = (ULONG_PTR)a2;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
  }
}
