/*
 * XREFs of PostShellHookMessagesEx
 * Callers:
 *     ?PTPEnableHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?RotationLockTogglePressed@CRotationMgr@@UEAAXXZ
 *     ?WinlogonWinSpaceCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     ?xxxRestoreSlateAutorotationPreferences@CRotationMgr@@UEAAXXZ
 *     ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 *     ?xxxTrackSystemMenu@Menus@@YAXPEAUtagWND@@I_J_N@Z
 *     CalcWindowFullScreen
 *     EditionHandleAndPostKeyEvent
 *     EditionPostShellHookMessages
 *     NtUserRedrawFrameAndHook
 *     RemoveWindowFullScreen
 *     xxxEndDeferWindowPosEx
 *     xxxFlashWindow
 *     xxxNotifyMonitorChanged
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRedrawTitle
 *     xxxSetInformationThread
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall PostShellHookMessagesEx(LastWokenThread *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax

  v2 = (unsigned int)a1;
  if ( (_DWORD)a1 == 12 )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(a1, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0xEu,
        &WPP_a0f8727a7b94304a4ab4172698ae8982_Traceguids);
    }
    LastWokenThread::Clear(a1);
  }
  v4 = W32GetUserSessionState(a1, a2);
  _PostShellHookMsgWorker(*(_DWORD *)(*(_QWORD *)(v4 + 21056) + 928LL), v2, a2, 0LL);
}
