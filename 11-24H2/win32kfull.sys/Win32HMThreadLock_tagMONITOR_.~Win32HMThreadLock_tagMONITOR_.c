/*
 * XREFs of ??1?$Win32HMThreadLock@UtagMONITOR@@@@QEAA@XZ
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 */

__int64 __fastcall Win32HMThreadLock<tagMONITOR>::~Win32HMThreadLock<tagMONITOR>(_QWORD *a1, __int64 a2)
{
  return Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(a1, a2);
}
