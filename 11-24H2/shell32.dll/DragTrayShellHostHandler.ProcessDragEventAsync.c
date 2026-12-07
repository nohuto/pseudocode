/*
 * XREFs of ?ProcessDragEventAsync@DragTrayShellHostHandler@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 * Callers:
 *     DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_InitCoro$2
 */

__int64 *__fastcall DragTrayShellHostHandler::ProcessDragEventAsync(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+208h] [rbp+10h] BYREF

  v4 = operator new(0x1D0uLL);
  v6 = 0;
  DragTrayShellHostHandler::ProcessDragEventAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
