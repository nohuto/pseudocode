/*
 * XREFs of ?ProcessDropEventAsync@DragTrayShellHostHandler@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ @ 0x180476B18
 * Callers:
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1 @ 0x180475D90 (DragTrayShellHostHandler--NotifyDropAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_InitCoro$2 @ 0x180476420 (DragTrayShellHostHandler--ProcessDropEventAsync$_InitCoro$2.c)
 */

__int64 __fastcall DragTrayShellHostHandler::ProcessDropEventAsync(__int64 a1, __int64 a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+2B8h] [rbp+10h] BYREF

  v4 = operator new(0x280uLL);
  v6 = 0;
  DragTrayShellHostHandler::ProcessDropEventAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
