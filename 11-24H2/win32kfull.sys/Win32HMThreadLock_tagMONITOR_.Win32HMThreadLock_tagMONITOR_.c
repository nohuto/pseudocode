/*
 * XREFs of ??0?$Win32HMThreadLock@UtagMONITOR@@@@QEAA@PEAUtagMONITOR@@@Z
 * Callers:
 *     NtUserShellSetWindowPos
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 *__fastcall Win32HMThreadLock<tagMONITOR>::Win32HMThreadLock<tagMONITOR>(__int64 *a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax

  v4 = PtiCurrent((__int64)a1, a2);
  Win32HM_LockIntoThread<1>((__int64)v4, a2, a1);
  return a1;
}
