/*
 * XREFs of ?NotifyDragAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180481D18
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18002B300 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x1802EC4D0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DragTrayShellHostHandler::NotifyDragAsync$_InitCoro$2 @ 0x180481B7C (DragTrayShellHostHandler--NotifyDragAsync$_InitCoro$2.c)
 */

_BYTE *__fastcall DragTrayShellHostHandler::NotifyDragAsync(__int64 a1, _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x40uLL);
  v6 = 0;
  DragTrayShellHostHandler::NotifyDragAsync__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
