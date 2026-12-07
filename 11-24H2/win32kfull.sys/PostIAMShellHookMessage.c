/*
 * XREFs of ?PostIAMShellHookMessage@@YAXI_J@Z
 * Callers:
 *     ?AltF4Callback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?PostUnownedNotification@@YAXPEAUtagWND@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?SetWindowCompositionFreezeSWR@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     _anonymous_namespace_::xxxUpdateTray
 *     NtUserLayoutCompleted
 *     xxxEndDeferWindowPosEx
 *     xxxNotifyMonitorChanged
 *     xxxRealDefWindowProc
 *     xxxSetWindowStyle
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PostIAMShellHookMessageEx
 */

void __fastcall PostIAMShellHookMessage(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  struct tagTHREADINFO *v4; // rax

  v3 = a1;
  v4 = PtiCurrent(a1, a2);
  PostIAMShellHookMessageEx(*((_QWORD *)v4 + 62), v3, a2);
}
