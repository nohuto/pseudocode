/*
 * XREFs of EditionSendIMENotification
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall EditionSendIMENotification(
        __int64 a1,
        const struct tagTHREADINFO **a2,
        unsigned int a3,
        unsigned __int64 a4,
        ULONG_PTR *a5)
{
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF

  Win32HM_LockIntoThread<0>(a1, (__int64)a2, BugCheckParameter3);
  xxxSendTransformableMessageTimeout(a2, a3, a4, a5, 0, 0, 0LL, 1u, 1);
  return Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
}
