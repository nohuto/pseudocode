/*
 * XREFs of ?NotifyDropAsync@DragTrayShellHostHandler@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x180475ECC
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x1802DD110 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DragTrayShellHostHandler::NotifyDropAsync$_InitCoro$2 @ 0x180475D3C (DragTrayShellHostHandler--NotifyDropAsync$_InitCoro$2.c)
 */

_BYTE *__fastcall DragTrayShellHostHandler::NotifyDropAsync(__int64 a1, _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+78h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x40uLL);
  v6 = 0;
  DragTrayShellHostHandler::NotifyDropAsync__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
