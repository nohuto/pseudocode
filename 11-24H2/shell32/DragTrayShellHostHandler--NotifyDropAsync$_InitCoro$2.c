/*
 * XREFs of DragTrayShellHostHandler::NotifyDropAsync$_InitCoro$2 @ 0x180475D3C
 * Callers:
 *     ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180475ECC (-NotifyDropAsync@DragTrayShellHostHandler@@QEAA-AUfire_and_forget@winrt@@XZ.c)
 * Callees:
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1 @ 0x180475D90 (DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1.c)
 */

__int64 __fastcall DragTrayShellHostHandler::NotifyDropAsync__InitCoro_2(_DWORD *a1, char *a2, _BYTE *a3, __int64 a4)
{
  *(_QWORD *)(a2 + 49) = a4;
  *(_QWORD *)a2 = DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[48] = 0;
  return DragTrayShellHostHandler::NotifyDropAsync__ResumeCoro_1(a2);
}
