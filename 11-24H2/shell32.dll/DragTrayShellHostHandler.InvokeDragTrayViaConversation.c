/*
 * XREFs of ?InvokeDragTrayViaConversation@DragTrayShellHostHandler@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_InitCoro$2
 */

_BYTE *__fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation(__int64 a1, _BYTE *a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+3F8h] [rbp+10h] BYREF

  v4 = operator new(0x3C0uLL);
  v6 = 0;
  DragTrayShellHostHandler::InvokeDragTrayViaConversation__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
