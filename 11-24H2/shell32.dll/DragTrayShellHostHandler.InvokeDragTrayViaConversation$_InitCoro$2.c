/*
 * XREFs of DragTrayShellHostHandler::InvokeDragTrayViaConversation$_InitCoro$2
 * Callers:
 *     ?InvokeDragTrayViaConversation@DragTrayShellHostHandler@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall DragTrayShellHostHandler::InvokeDragTrayViaConversation__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 945) = a4;
  *(_QWORD *)a2 = DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 944) = 0;
  DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1((char *)a2);
}
