/*
 * XREFs of IsPointerInputClientMessage
 * Callers:
 *     ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     ?PostInputMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     ?RemoveMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     ?ScanSysQueue@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagMSG@@PEBUtagTHREADINFO@@_N@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     DelQEntry
 *     IsMiPPointerMessage
 *     IsPointerInputHookCall
 *     IsPointerInputMessage
 *     IsPointerInputMessageWithState
 *     NtUserPostMessage
 *     UnlinkSendListSms
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPointerInputClientMessage(unsigned int a1)
{
  return a1 >= 0x245 && a1 <= 0x257 && a1 != 589;
}
