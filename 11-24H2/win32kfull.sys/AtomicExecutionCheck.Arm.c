/*
 * XREFs of ?Arm@AtomicExecutionCheck@@QEAAXXZ
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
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
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     ?xxxUpdatePosAndStateForAction@AdvancedWindowPos@@YA_NPEAUtagWND@@W4State@1@1IW4MinMaxOptions@@_NPEAUtagRECT@@3AEBU5@PEAUWindowAction@1@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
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
 *     NtUserDwmWindowNotificationsEnabled
 *     NtUserEnableWindowShellWindowManagementBehavior
 *     NtUserEnsureDpiMetricsForDpi
 *     NtUserEnsureDpiServerInfoForDpi
 *     NtUserEnsureOemBitmapInfoForDpi
 *     NtUserGetProp2
 *     NtUserGetSendMessageReceiver
 *     NtUserImpersonateDdeClientWindow
 *     NtUserIsWindowDisplayChangeSuppressed
 *     NtUserNotifyProcessCreate
 *     NtUserRegisterCloakedNotification
 *     NtUserRegisterForCustomDockTargets
 *     NtUserRegisterForTooltipDismissNotification
 *     NtUserRegisterTouchpadCapableWindow
 *     NtUserSetDisplayMapping
 *     NtUserSetMaxTouchpadSensitivity
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetProgmanWindow
 *     NtUserSetShellSpecialWindow
 *     NtUserSetShellWindowEx
 *     NtUserSetUserObjectCapability
 *     NtUserSetWindowMessageCapability
 *     NtUserShellMigrateWindow
 *     NtUserSuppressWindowDisplayChange
 *     NtUserUnregisterUserApiHook
 *     NtUserUserHandleGrantAccess
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     SuspendThreadQueue
 *     UpdateWindowMonitor
 *     xxxClearForegroundThread
 *     xxxDesktopsRecalcAndBroadcastDisplayChange
 *     xxxDwmStopRedirection
 *     xxxHardErrorControl
 *     xxxInsertMenuItem
 *     xxxProcessNotifyWinEvent
 *     xxxSetModernAppWindow
 *     zzzAnimateFade
 *     zzzStartSonar
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 */

void __fastcall AtomicExecutionCheck::Arm(AtomicExecutionCheck *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 CurrentThreadWin32Thread; // rax

  if ( !*(_BYTE *)this )
  {
    AtomicExecutionCheck::EnforceConsistency(this);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v3, v2);
    *((_QWORD *)this + 1) = CurrentThreadWin32Thread;
    ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
    *(_BYTE *)this = 1;
  }
}
