/*
 * XREFs of zzzDelegateInputFocusLostWindowEvent
 * Callers:
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     EditionKeyboardInputDelegationChanged
 * Callees:
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 */

void __fastcall zzzDelegateInputFocusLostWindowEvent(struct tagWND *a1, int a2)
{
  __int64 KeyboardDelegationTargetQ; // rax

  KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
  zzzInputFocusLostWindowEventImpl(a1, KeyboardDelegationTargetQ, a2);
}
