/*
 * XREFs of AcquireSRWLockShared_0
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall AcquireSRWLockShared_0(PSRWLOCK SRWLock)
{
  AcquireSRWLockShared(SRWLock);
}
