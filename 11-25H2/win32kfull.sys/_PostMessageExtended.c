/*
 * XREFs of _PostMessageExtended
 * Callers:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?GenerateCtrlInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     _PostMessage
 *     xxxTranslateMessage
 * Callees:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 */

struct tagQMSG *__fastcall PostMessageExtended(struct tagWND *a1, unsigned int a2, __int64 a3, __int64 a4, ULONG *a5)
{
  return _PostTransformableMessageExtended(a1, a2, a3, a4, a5, 1);
}
