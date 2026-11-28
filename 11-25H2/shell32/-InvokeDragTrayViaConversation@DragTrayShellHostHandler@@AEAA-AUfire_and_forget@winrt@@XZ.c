/*
 * XREFs of ?InvokeDragTrayViaConversation@DragTrayShellHostHandler@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x180481974
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180482070 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_InitCoro$2 @ 0x1804810A8 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_InitCoro$2.c)
 */

_BYTE *__fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation(__int64 a1, _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+3F8h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x3C0uLL);
  v6 = 0;
  DragTrayShellHostHandler::InvokeDragTrayViaConversation__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
