/*
 * XREFs of ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxInternalDoPaint@@YAPEAUtagWND@@PEAU1@PEAUtagTHREADINFO@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     EditionPointerWindowHitTest
 *     NtUserSetCursor
 *     TryDetachShellFrame
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxDDETrackWindowDying
 *     xxxDragObject
 *     xxxDW_SendDestroyMessages
 *     xxxFreeDdeConv
 *     xxxHandleMenuMessages
 *     xxxInsertMenuItem
 *     xxxMenuDraw
 *     xxxMNOpenHierarchy
 *     xxxMNSetTop
 *     xxxSetLayeredWindow
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(_QWORD *BugCheckParameter3, __int64 a2)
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
  result = v5[1];
  if ( result )
  {
    result = HMUnlockObject(v5[1]);
  }
  BugCheckParameter3[1] = 0LL;
  *BugCheckParameter3 = -1LL;
  return result;
}
