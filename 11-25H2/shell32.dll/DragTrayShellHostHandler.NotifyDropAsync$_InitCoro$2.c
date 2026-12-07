/*
 * XREFs of DragTrayShellHostHandler::NotifyDropAsync$_InitCoro$2
 * Callers:
 *     ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1
 */

void __fastcall DragTrayShellHostHandler::NotifyDropAsync__InitCoro_2(_DWORD *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  *(_QWORD *)(a2 + 49) = a4;
  *(_QWORD *)a2 = DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 48) = 0;
  DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1((char *)a2);
}
