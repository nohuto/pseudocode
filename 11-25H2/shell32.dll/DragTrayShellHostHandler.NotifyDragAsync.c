/*
 * XREFs of ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     DragTrayShellHostHandler::NotifyDragAsync$_InitCoro$2
 */

_BYTE *__fastcall DragTrayShellHostHandler::NotifyDragAsync(__int64 a1, _BYTE *a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = operator new(0x40uLL);
  v6 = 0;
  DragTrayShellHostHandler::NotifyDragAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
