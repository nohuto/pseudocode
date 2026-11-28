/*
 * XREFs of ?CheckDataObjectAsync@DragTrayShellHostHandler@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUIDataObject@@@Z @ 0x18047FA38
 * Callers:
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z @ 0x180480958 (-Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_InitCoro$2 @ 0x18047ED64 (DragTrayShellHostHandler--CheckDataObjectAsync$_InitCoro$2.c)
 */

__int64 *__fastcall DragTrayShellHostHandler::CheckDataObjectAsync(__int64 a1, __int64 *a2, __int64 a3)
{
  LPVOID v6; // rax
  int v8; // [rsp+2C8h] [rbp+10h] BYREF

  v6 = operator new(0x280uLL);
  v8 = 0;
  DragTrayShellHostHandler::CheckDataObjectAsync__InitCoro_2(&v8, (__int64)v6 + 112, a2, a3, a1);
  return a2;
}
