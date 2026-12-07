/*
 * XREFs of ??$ManualLock@X@?$Win32HMThreadLockBase@UtagHOOK@@$00$00@@QEAAXPEAUtagHOOK@@@Z
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Win32HMThreadLockBase<tagHOOK,1,1>::ManualLock<void>(__int64 *a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax

  v4 = PtiCurrent((__int64)a1, a2);
  return Win32HM_LockIntoThread<1>((__int64)v4, a2, a1);
}
