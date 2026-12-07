/*
 * XREFs of ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?SetPreviewRect@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     ?UpdateCurrent@CTopologyManager@@SA_NXZ
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ClearKeyboardStates
 *     ComposeWindow
 *     CreateGlobalDpiBitmapStrip
 *     EditionIVSyncForeground
 *     FreeTimer
 *     HideAutorunCursor
 *     Menus::DestroyMenuTree
 *     NtUserCanCurrentThreadChangeForeground
 *     NtUserCheckMenuItem
 *     NtUserConvertToInterceptWindow
 *     NtUserDestroyInputContext
 *     NtUserDestroyMenu
 *     NtUserDoMenuOperation
 *     NtUserDwmWindowNotificationsEnabled
 *     NtUserEnableWindowShellWindowManagementBehavior
 *     NtUserEnsureDpiMetricsForDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     NtUserEnsureOemBitmapInfoForDpi
 *     NtUserGetGestureConfig
 *     NtUserGetOwnerTransformedMonitorRect
 *     NtUserGetPhysicalDeviceRect
 *     NtUserGetPointerDeviceProperties
 *     NtUserGetProp2
 *     NtUserGetSendMessageReceiver
 *     NtUserImpersonateDdeClientWindow
 *     NtUserInjectGesture
 *     NtUserIsInterceptWindow
 *     NtUserIsWindowDisplayChangeSuppressed
 *     NtUserNotifyProcessCreate
 *     NtUserRegisterCloakedNotification
 *     NtUserRegisterForCustomDockTargets
 *     NtUserRegisterForTooltipDismissNotification
 *     NtUserRegisterTouchpadCapableWindow
 *     NtUserSetAdditionalPowerThrottlingProcess
 *     NtUserSetCalibrationData
 *     NtUserSetDisplayMapping
 *     NtUserSetGestureConfig
 *     NtUserSetMaxTouchpadSensitivity
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetObjectInformation
 *     NtUserSetProgmanWindow
 *     NtUserSetProp2
 *     NtUserSetShellSpecialWindow
 *     NtUserSetShellWindowEx
 *     NtUserSetUserObjectCapability
 *     NtUserSetWindowMessageCapability
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 *     NtUserSuppressWindowDisplayChange
 *     NtUserUnregisterUserApiHook
 *     NtUserUserHandleGrantAccess
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     SuspendThreadQueue
 *     UpdateWindowMonitor
 *     xxxClearForegroundThread
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxDwmStopRedirection
 *     xxxHardErrorControl
 *     xxxInsertMenuItem
 *     xxxProcessNotifyWinEvent
 *     xxxSetModernAppWindow
 *     zzzAnimateFade
 *     zzzStartSonar
 * Callees:
 *     <none>
 */

void __fastcall AtomicExecutionCheck::Disarm(AtomicExecutionCheck *this)
{
  if ( *(_BYTE *)this )
  {
    --*(_DWORD *)(*((_QWORD *)this + 1) + 28LL);
    *((_QWORD *)this + 1) = 0LL;
    *(_BYTE *)this = 0;
  }
}
