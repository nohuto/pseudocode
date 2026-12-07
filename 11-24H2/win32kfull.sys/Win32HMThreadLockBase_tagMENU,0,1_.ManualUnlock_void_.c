/*
 * XREFs of ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     NtUserUpdateLayeredWindow
 *     xxxCancelTracking
 *     xxxCreateWindowEx
 *     xxxCsDdeInitialize
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackWindowDying
 *     xxxDestroyWindow
 *     xxxInheritWindowMonitor
 *     xxxLoadSysMenu
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxTrackPopupMenuEx
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(_QWORD *BugCheckParameter3, __int64 a2)
{
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v4; // rdx
  _QWORD *v5; // rcx
  __int64 result; // rax

  CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(BugCheckParameter3, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = *(_QWORD **)(v4 + 456);
  if ( v5 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, v4, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *(_QWORD *)(v4 + 456) = *v5;
  result = HMUnlockObject(v5[1]);
  BugCheckParameter3[1] = 0LL;
  *BugCheckParameter3 = -1LL;
  return result;
}
