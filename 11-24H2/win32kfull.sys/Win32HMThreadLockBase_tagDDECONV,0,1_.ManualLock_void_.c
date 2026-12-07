/*
 * XREFs of ??$ManualLock@X@?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAAXPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Win32HMThreadLockBase<tagDDECONV,0,1>::ManualLock<void>(_QWORD *a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax

  v4 = PtiCurrent((__int64)a1, a2);
  return Win32HM_LockIntoThread<0>((__int64)v4, a2, a1);
}
