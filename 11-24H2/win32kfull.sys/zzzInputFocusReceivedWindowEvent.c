/*
 * XREFs of zzzInputFocusReceivedWindowEvent
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     EditionKeyboardInputDelegationChanged
 * Callees:
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

void __fastcall zzzInputFocusReceivedWindowEvent(__int64 a1)
{
  int v1; // ebx
  __int64 UserSessionState; // rax

  v1 = a1;
  UserSessionState = W32GetUserSessionState(a1);
  zzzInputFocusReceivedWindowEventImpl(*(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 136LL), v1);
}
