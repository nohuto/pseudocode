/*
 * XREFs of DragTrayShellHostHandler::NotifyDragAsync$_InitCoro$2 @ 0x180481B7C
 * Callers:
 *     ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180481D18 (-NotifyDragAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 * Callees:
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180481BD0 (DragTrayShellHostHandler--NotifyDragAsync$_ResumeCoro$1.c)
 */

__int64 __fastcall DragTrayShellHostHandler::NotifyDragAsync__InitCoro_2(_DWORD *a1, char *a2, _BYTE *a3, __int64 a4)
{
  *(_QWORD *)(a2 + 49) = a4;
  *(_QWORD *)a2 = DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[48] = 0;
  return DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1(a2);
}
