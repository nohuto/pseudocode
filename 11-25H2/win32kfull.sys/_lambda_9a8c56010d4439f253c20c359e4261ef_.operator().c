/*
 * XREFs of _lambda_9a8c56010d4439f253c20c359e4261ef_::operator()
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ?Exchange@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 */

struct _W32THREAD **__fastcall lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
        __int64 a1,
        struct _W32THREAD *a2,
        __int64 a3)
{
  struct _W32THREAD **result; // rax
  Win32RawLockedW32Thread *v6; // rcx
  __int64 v7; // rdx

  result = *(struct _W32THREAD ***)a1;
  if ( !**(_QWORD **)a1 )
  {
    v6 = *(Win32RawLockedW32Thread **)(a1 + 8);
    *result = a2;
    Win32RawLockedW32Thread::Exchange(v6, a2);
    v7 = *(_QWORD *)(a1 + 24);
    **(_QWORD **)(a1 + 16) = a3;
    return (struct _W32THREAD **)Win32HM_ExchangeThreadLock<1>(a3, v7);
  }
  return result;
}
