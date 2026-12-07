/*
 * XREFs of ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 * Callers:
 *     ??$GrepReleasePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 *     ??$GreReleasePushLockExclusive2@$0BA@$00@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??1InkProcessor@@AEAA@XZ
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?ApplyForegroundPolicyConsole@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?bIsLinkedGlyph@RFONTOBJ@@QEAAHG@Z
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?CancelForegroundActivate@CForegroundLaunch@@QEAAXXZ
 *     ?CleanupRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SAXXZ
 *     ?Connect@CUserPlaySound@@AEAAJPEAX@Z
 *     ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoostAll@CShellForegroundBoost@@QEAAXXZ
 *     ?DeBoostIfTime@CShellForegroundBoost@@QEAAX_J@Z
 *     ?Disconnect@CUserPlaySound@@AEAAJXZ
 *     ?GetActivePpiPreference@CRotationMgr@@SA?AW4ORIENTATION_PREFERENCE@@PEAK@Z
 *     ?HideCursorOnDesktop@CursorApiRouter@@AEAAXXZ
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 *     ?MovePointerImpl@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?MovePointerImplLegacy@CursorApiRouter@@AEAAXPEAUHDEV__@@HHKW4CursorMoveMode@1@PEAX_K@Z
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 *     ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?OnDeviceClosed@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 *     ?OnDeviceOpened@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 *     ?OnDeviceRemoved@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 *     ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     ?ProcessInkFeedbackCommand@InkProcessor@@QEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 *     ?PushForegroundPolicy@CForegroundLaunch@@QEAAXPEAU_EPROCESS@@UtagProcessLaunchPolicy@@@Z
 *     ?RefreshRoutingState@CursorApiRouter@@QEAAXXZ
 *     ?RefreshRoutingStateLegacy@CursorApiRouter@@AEAAXXZ
 *     ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 *     ?SetMouseTrails@CursorApiRouter@@QEAAXI@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 *     ?StoreNewCursorShape@CursorApiRouter@@AEAAKPEAU_MIT_CURSOR_MANAGEMENT_SHAPEHEADER@@K@Z
 *     ?StoreTransform@InputTransform@@YAHPEAUtagWND@@PEBUtagINPUT_TRANSFORM@@PEA_K@Z
 *     ?TryRecordParentPidLegacyPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?UnInitialize@CForegroundLaunch@@QEAAXXZ
 *     ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 *     ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKREAK@Z
 *     xxxSetActivePpiForMonitor
 * Callees:
 *     <none>
 */

void __fastcall W32ReleasePushLockExclusiveEx(struct W32_PUSH_LOCK *a1, ULONG a2)
{
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1, a2);
  KeLeaveCriticalRegion();
}
