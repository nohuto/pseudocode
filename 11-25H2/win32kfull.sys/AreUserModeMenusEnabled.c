/*
 * XREFs of AreUserModeMenusEnabled
 * Callers:
 *     ?CheckWindowChildnessChanged@@YAXPEAUtagWND@@_N@Z
 *     ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     ?xxxDCECalcCaptionButton@@YAXPEAUtagWND@@HPEAG@Z
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     FinalUserInit
 *     FindNCHitEx
 *     NtUserCalcMenuBar
 *     NtUserCalculatePopupWindowPosition
 *     NtUserCheckMenuItem
 *     NtUserCreateMenu
 *     NtUserCreatePopupMenu
 *     NtUserCreateWindowEx
 *     NtUserDeleteMenu
 *     NtUserDestroyMenu
 *     NtUserDoMenuOperation
 *     NtUserDrawMenuBar
 *     NtUserEnableMenuItem
 *     NtUserEndMenu
 *     NtUserGetClassName
 *     NtUserGetMenuBarInfo
 *     NtUserGetMenuIndex
 *     NtUserGetMenuItemRect
 *     NtUserGetSysMenuOffset
 *     NtUserGetSystemMenu
 *     NtUserHiliteMenuItem
 *     NtUserMenuItemFromPoint
 *     NtUserMNDragLeave
 *     NtUserMNDragOver
 *     NtUserPaintMenuBar
 *     NtUserRemoveMenu
 *     NtUserSetDialogSystemMenu
 *     NtUserSetMenu
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetSysMenu
 *     NtUserSetSystemMenu
 *     NtUserSetWindowFNID
 *     NtUserThunkedMenuInfo
 *     NtUserThunkedMenuItemInfo
 *     NtUserTrackPopupMenuEx
 *     PatchThreadWindows
 *     xxxCalcCaptionButton
 *     xxxCalcClientRect
 *     xxxCreateWindowEx
 *     xxxDoScrollMenu
 *     xxxDrawCaptionBar
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 *     xxxHandleNCMouseGuys
 *     xxxRealDefWindowProc
 *     xxxSetWindowData
 *     xxxSysCommand
 *     xxxTranslateAccelerator
 * Callees:
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 */

char AreUserModeMenusEnabled()
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx

  IsEnabledDeviceUsageNoInline = Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = *(_DWORD *)(W32GetUserSessionState(v2, v1) + 20312) != 0;
  }
  return IsEnabledDeviceUsageNoInline;
}
