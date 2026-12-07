/*
 * XREFs of ?ProcessDropEventAsync@DragTrayShellHostHandler@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 * Callers:
 *     DragTrayShellHostHandler::NotifyDropAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_InitCoro$2
 */

__int64 *__fastcall DragTrayShellHostHandler::ProcessDropEventAsync(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+2B8h] [rbp+10h] BYREF

  v4 = operator new(0x280uLL);
  v6 = 0;
  DragTrayShellHostHandler::ProcessDropEventAsync__InitCoro_2(&v6, (unsigned __int64)v4 + 112, a2, a1);
  return a2;
}
