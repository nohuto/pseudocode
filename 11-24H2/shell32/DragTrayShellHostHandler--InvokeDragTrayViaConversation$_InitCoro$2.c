/*
 * XREFs of DragTrayShellHostHandler::InvokeDragTrayViaConversation$_InitCoro$2 @ 0x180475068
 * Callers:
 *     ?InvokeDragTrayViaConversation@DragTrayShellHostHandler@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x180475934 (-InvokeDragTrayViaConversation@DragTrayShellHostHandler@@AEAA-AUfire_and_forget@winrt@@XZ.c)
 * Callees:
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x1804750C0 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation__InitCoro_2(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 945) = a4;
  *(_QWORD *)a2 = DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[944] = 0;
  return DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1(a2);
}
