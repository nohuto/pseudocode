/*
 * XREFs of ?ProcessDragEventAsync@DragTrayShellHostHandler@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ @ 0x1804763B8
 * Callers:
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1 @ 0x180475B90 (DragTrayShellHostHandler--NotifyDragAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_InitCoro$2 @ 0x180475F30 (DragTrayShellHostHandler--ProcessDragEventAsync$_InitCoro$2.c)
 */

__int64 __fastcall DragTrayShellHostHandler::ProcessDragEventAsync(__int64 a1, __int64 a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+208h] [rbp+10h] BYREF

  v4 = operator new(0x1D0uLL);
  v6 = 0;
  DragTrayShellHostHandler::ProcessDragEventAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
