/*
 * XREFs of ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     NtUserGetMenuItemRect
 *     NtUserPaintMonitor
 *     NtUserTrackPopupMenuEx
 *     NtUserTranslateAccelerator
 *     xxxRealDefWindowProc
 * Callees:
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 */

__int64 __fastcall Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(
        _QWORD *a1,
        __int64 a2)
{
  return Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(a1, a2);
}
