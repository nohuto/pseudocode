/*
 * XREFs of _GetDesktopWindow
 * Callers:
 *     ?_ShouldFrostCrashedWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?DoQueuedSyncPaint@@YAXPEAUtagWND@@KPEAUtagTHREADINFO@@@Z
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?EvaluateArrangeState@@YA?AW4_WARR_STATES@@PEAUtagWND@@@Z
 *     ?GetLastTopMostWindowNoIME@@YAPEAUtagWND@@PEAU1@@Z
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?ImeCanDestroyDefIMEforChild@@YAHPEAUtagWND@@0@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxTouchSetForegroundCheckNoActivate
 *     _ChildWindowFromPointEx
 *     _GetAncestor
 *     _RealChildWindowFromPoint
 *     CreateSpb
 *     DirtyVisRgnTrackers
 *     EditionPointerParentNotify
 *     GetLastTopMostWindow
 *     GetTopMostInsertAfter
 *     IsTopLevelOrLayeredChildWindow
 *     LinkWindow
 *     NtUserGetAncestor
 *     NtUserSetParent
 *     NtUserSetWindowDisplayAffinity
 *     SetTiledRect
 *     xxxActivateEnabledPopup
 *     xxxBroadcastPaletteChanged
 *     xxxCreateWindowEx
 *     xxxDrawAnimatedRects
 *     xxxEndDeferWindowPosEx
 *     xxxGetUpdateRect
 *     xxxGetUpdateRgn
 *     xxxHandleWindowPosChanged
 *     xxxMetricsRecalc
 *     xxxMinimizeHungWindow
 *     xxxRealDefWindowProc
 *     xxxRedrawWindow
 *     xxxScrollWindowEx
 *     xxxSetInternalWindowPos
 *     xxxSetWindowData
 *     xxxSetWindowPlacement
 *     xxxSetWindowStyle
 *     xxxShowOwnedWindows
 *     xxxSnapWindow
 *     xxxSoundSentry
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzLockWindowUpdate2
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDesktopWindow(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 && (v2 = *(_QWORD *)(v1 + 8)) != 0 )
  {
    return *(_QWORD *)(v2 + 24);
  }
  else
  {
    return 0LL;
  }
}
