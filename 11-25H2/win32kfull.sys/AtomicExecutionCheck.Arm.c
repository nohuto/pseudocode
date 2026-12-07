/*
 * XREFs of ?Arm@AtomicExecutionCheck@@QEAAXXZ
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?DCETopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?SetPreviewRect@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     _GetPointerDeviceRects
 *     _SetDeferredDpiStateForWindowAndChildren
 *     _SetLayeredWindowAttributes
 *     ClearKeyboardStates
 *     ComposeWindow
 *     CreateGlobalDpiBitmapStrip
 *     EditionInitInputHangInfo
 *     EditionIVSyncForeground
 *     FreeTimer
 *     HideAutorunCursor
 *     Menus::DestroyMenuTree
 *     NtUserAssociateInputContext
 *     NtUserBlockInput
 *     NtUserBroadcastThemeChangeEvent
 *     NtUserCanCurrentThreadChangeForeground
 *     NtUserCheckMenuItem
 *     NtUserConvertToInterceptWindow
 *     NtUserDeferWindowPosAndBand
 *     NtUserDestroyCursor
 *     NtUserDestroyInputContext
 *     NtUserDestroyMenu
 *     NtUserDwmWindowNotificationsEnabled
 *     NtUserEnableWindowShellWindowManagementBehavior
 *     NtUserEnsureDpiMetricsForDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     NtUserEnsureOemBitmapInfoForDpi
 *     NtUserGetProp
 *     NtUserGetProp2
 *     NtUserGetRegisteredRawInputDevices
 *     NtUserGetSendMessageReceiver
 *     NtUserImpersonateDdeClientWindow
 *     NtUserIsWindowDisplayChangeSuppressed
 *     NtUserKillTimer
 *     NtUserNotifyProcessCreate
 *     NtUserRegisterCloakedNotification
 *     NtUserRegisterDManipHook
 *     NtUserRegisterForCustomDockTargets
 *     NtUserRegisterForTooltipDismissNotification
 *     NtUserRegisterHotKey
 *     NtUserRegisterTouchpadCapableWindow
 *     NtUserRegisterUserApiHook
 *     NtUserRemoveProp
 *     NtUserSetActivationFilter
 *     NtUserSetActiveProcessForMonitor
 *     NtUserSetBrokeredForeground
 *     NtUserSetDisplayMapping
 *     NtUserSetMaxTouchpadSensitivity
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetProgmanWindow
 *     NtUserSetProp
 *     NtUserSetShellSpecialWindow
 *     NtUserSetShellWindowEx
 *     NtUserSetTaskmanWindow
 *     NtUserSetThreadInputBlocked
 *     NtUserSetTimer
 *     NtUserSetUserObjectCapability
 *     NtUserSetWindowMessageCapability
 *     NtUserShellForegroundBoostProcess
 *     NtUserShellMigrateWindow
 *     NtUserShellRegisterHotKey
 *     NtUserSuppressWindowDisplayChange
 *     NtUserUnhookWinEvent
 *     NtUserUnregisterHotKey
 *     NtUserUnregisterUserApiHook
 *     NtUserUpdateInputContext
 *     NtUserUserHandleGrantAccess
 *     ProcessHidRawInput
 *     SendDwmIconChange
 *     SetRedirectedWindow
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     SuspendThreadQueue
 *     UnsetLayeredWindow
 *     UpdateWindowMonitor
 *     xxxClearForegroundThread
 *     xxxCompositedPaint
 *     xxxCsDdeInitialize
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxDwmStopRedirection
 *     xxxHardErrorControl
 *     xxxInsertMenuItem
 *     xxxProcessNotifyWinEvent
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSetModernAppWindow
 *     zzzAnimateFade
 *     zzzLockWindowUpdate2
 *     zzzStartSonar
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 */

void __fastcall AtomicExecutionCheck::Arm(AtomicExecutionCheck *this)
{
  __int64 CurrentThreadWin32Thread; // rax

  if ( !*(_BYTE *)this )
  {
    if ( !*(_QWORD *)W32GetUserSessionState() || !IS_USERCRIT_OWNED_AT_ALL() )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    *((_QWORD *)this + 1) = CurrentThreadWin32Thread;
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    *(_BYTE *)this = 1;
  }
}
