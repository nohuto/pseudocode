/*
 * XREFs of ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 * Callers:
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?DCETopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?HandleRawInput@@YA?AW4RAW_INPUT_PROCESSING_RESULT@@PEAXPEAU_KEYBOARD_INPUT_DATA@@PEBURAW_INPUT_SUPPLEMENTAL_INFO@@@Z
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?OnHideAppStartCursor@@YAXXZ
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     ?TopLevelTouchTarget@@YAPEAUtagWND@@PEAU1@PEAUtagTOUCHTARGETINGCONTACT@@PEAUtagPOINT@@2H@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     ?zzzRecalc2@@YAXPEAUtagQ@@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     _GetPointerDeviceRects
 *     _SetDeferredDpiStateForWindowAndChildren
 *     _SetLayeredWindowAttributes
 *     ComposeWindow
 *     EditionInitInputHangInfo
 *     FreeTimer
 *     NtUserAssociateInputContext
 *     NtUserBlockInput
 *     NtUserBroadcastThemeChangeEvent
 *     NtUserDeferWindowPosAndBand
 *     NtUserDestroyCursor
 *     NtUserGetProp
 *     NtUserGetRegisteredRawInputDevices
 *     NtUserKillTimer
 *     NtUserRegisterDManipHook
 *     NtUserRegisterHotKey
 *     NtUserRegisterUserApiHook
 *     NtUserRemoveProp
 *     NtUserSetActivationFilter
 *     NtUserSetActiveProcessForMonitor
 *     NtUserSetBrokeredForeground
 *     NtUserSetProp
 *     NtUserSetTaskmanWindow
 *     NtUserSetThreadInputBlocked
 *     NtUserSetTimer
 *     NtUserShellForegroundBoostProcess
 *     NtUserShellRegisterHotKey
 *     NtUserUnhookWinEvent
 *     NtUserUnregisterHotKey
 *     NtUserUpdateInputContext
 *     ProcessHidRawInput
 *     SendDwmIconChange
 *     SetRedirectedWindow
 *     UnsetLayeredWindow
 *     xxxCompositedPaint
 *     xxxCsDdeInitialize
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     zzzLockWindowUpdate2
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     <none>
 */

void __fastcall AtomicExecutionCheck::EnforceConsistency(AtomicExecutionCheck *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  if ( !*(_QWORD *)W32GetUserSessionState(this) || (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v2, v1) + 24) & 0xC) == 0 )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
}
