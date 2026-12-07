/*
 * XREFs of _GetProcessWindowStation
 * Callers:
 *     ?_RemoveClipboardFormatListener@@YAXPEAUtagWND@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     DesktopFromDesktopWindow
 *     EditionGetProcessWindowStationEntryPoint
 *     NtUserGetImeInfoEx
 *     NtUserSetImeInfoEx
 *     xxxDwmStopRedirection
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

__int64 __fastcall GetProcessWindowStation(_QWORD *a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // r9

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( a1 )
  {
    *a1 = *(_QWORD *)(v3 + 672);
  }
  return *(_QWORD *)(v3 + 664);
}
