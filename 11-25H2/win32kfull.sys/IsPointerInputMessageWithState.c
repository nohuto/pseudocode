/*
 * XREFs of IsPointerInputMessageWithState
 * Callers:
 *     ?IsPointerQueuedMessageCoalescable@@YAHPEAUtagQ@@PEAUtagQMSG@@KK_KK@Z
 *     ?PostInputMessage_PostWork@@YAXPEAUtagQ@@PEAUtagWND@@I_JPEAUtagQMSG@@AEBUPostInputOptions@@@Z
 *     PostInputMessage
 *     xxxInterSendMsgEx
 *     xxxMenuWindowProc
 *     xxxRealInternalGetMessage
 *     xxxRetrievePointerInputMessage
 * Callees:
 *     IsPointerInputClientMessage
 */

_BOOL8 __fastcall IsPointerInputMessageWithState(unsigned int a1)
{
  int v1; // ecx

  return a1 - 577 <= 3 || IsPointerInputClientMessage(a1) && v1 != 595;
}
