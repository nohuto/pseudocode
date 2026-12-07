/*
 * XREFs of ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 */

__int64 __fastcall Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(_QWORD *a1)
{
  return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(a1);
}
