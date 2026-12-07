/*
 * XREFs of ??0Win32HMThreadLockAlwaysMenuNoModify@@QEAA@PEAUtagMENU@@@Z
 * Callers:
 *     xxxCalcClientRect
 *     xxxMNStartMenu
 * Callees:
 *     ??0Win32HMThreadLockAlwaysMenuNoModify@@QEAA@PEAUtagTHREADINFO@@PEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

Win32HMThreadLockAlwaysMenuNoModify *__fastcall Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(
        Win32HMThreadLockAlwaysMenuNoModify *this,
        struct tagMENU *a2)
{
  struct tagTHREADINFO *v4; // rax

  v4 = PtiCurrent((__int64)this, (__int64)a2);
  Win32HMThreadLockAlwaysMenuNoModify::Win32HMThreadLockAlwaysMenuNoModify(this, v4, a2);
  return this;
}
