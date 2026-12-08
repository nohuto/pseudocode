/*
 * XREFs of ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 * Callers:
 *     ??$?0VSharedUserObjPointerFieldspwndParent@tagWND@@@?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@AEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLockAlways@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDestroyCorrespondingGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxHandleDestroyGhostWindow@@YAHPEAUtagWND@@@Z
 *     ?xxxHandleHealthyWindow@@YA_NPEAUtagWND@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?xxxMNHideNextHierarchy@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?xxxNotifyShellOfWallpaperChange@@YAHXZ
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?xxxRegisterGhostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     ?xxxSendDpiChangedMessageToChildWindow@@YAHPEAUHWND__@@H@Z
 *     ?xxxSendDpiChangedMessageToTopLevelWindow@@YAHPEAUtagWND@@PEAUtagRECT@@@Z
 *     ?xxxSendGDIScaledDpiChangedMessage@@YAHPEAUHWND__@@@Z
 *     ?xxxSendMenuDrawItemMessage@@YAXPEAUHDC__@@IAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@HHPEAUtagWND@@@Z
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@REAUtagIMEUI@@I_K_J@Z
 *     ?xxxSendOpenStatusNotify@@YAXPEAUtagTHREADINFO@@PEAUtagIMEUI@@PEAUtagWND@@H@Z
 *     ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     xxxActivateEnabledPopup
 *     xxxArrangeIconicWindows
 *     xxxBroadcastPaletteChanged
 *     xxxChangeClipboardChain
 *     xxxDDETrackGetMessageHook
 *     xxxDoScrollMenu
 *     xxxDW_DestroyOwnedWindows
 *     xxxDW_SendDestroyMessages
 *     xxxDWP_UpdateUIState
 *     xxxEndMenuLoop
 *     xxxFlashEnabledPopup
 *     xxxGetMenuItemRect
 *     xxxHandleMenuMessages
 *     xxxInternalEnumWindow
 *     xxxMenuItemFromPoint
 *     xxxMenuWindowProc
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNDismissIfOffMenu
 *     xxxMNDragOver
 *     xxxMNFindWindowFromPoint
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetGapState
 *     xxxPrintWindow
 *     xxxRealDefWindowProc
 *     xxxRealizePalette
 *     xxxSetDeskWallpaper
 *     xxxSetProcessWindowStation
 *     xxxSetSysMenu
 *     xxxShowOwnedWindows
 *     xxxSysCommand
 *     xxxTrackMouseMove
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(RECT *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // r8

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  *(_QWORD *)&a1->left = *(_QWORD *)(v5 + 456);
  *(_QWORD *)(v5 + 456) = a1;
  *(_QWORD *)&a1->right = a2;
  HMLockObject(a2);
  return &a1->left;
}
