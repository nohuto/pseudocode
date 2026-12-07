/*
 * XREFs of zzzInputFocusLostWindowEvent
 * Callers:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     ZapActiveAndFocus
 * Callees:
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

void __fastcall zzzInputFocusLostWindowEvent(struct tagWND *a1, int a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1);
  zzzInputFocusLostWindowEventImpl(a1, *(_QWORD *)(UserSessionState + 20064), a2);
}
