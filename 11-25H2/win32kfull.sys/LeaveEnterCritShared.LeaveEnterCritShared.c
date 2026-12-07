/*
 * XREFs of ??0LeaveEnterCritShared@@QEAA@XZ
 * Callers:
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     NtUserQueryWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LeaveEnterCritShared *__fastcall LeaveEnterCritShared::LeaveEnterCritShared(LeaveEnterCritShared *this)
{
  *(_DWORD *)this = *((_BYTE *)PtiCurrent() + 1796) != 1;
  UserSessionSwitchLeaveCrit();
  return this;
}
