/*
 * XREFs of ??0LeaveEnterCritShared@@QEAA@XZ
 * Callers:
 *     ?DestroyGreTrailsTimerIfExists@CursorApiRouter@@AEBAXXZ
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     NtUserQueryWindow
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

LeaveEnterCritShared *__fastcall LeaveEnterCritShared::LeaveEnterCritShared(LeaveEnterCritShared *this, __int64 a2)
{
  *(_DWORD *)this = *((_BYTE *)PtiCurrent((__int64)this, a2) + 1796) != 1;
  UserSessionSwitchLeaveCrit();
  return this;
}
