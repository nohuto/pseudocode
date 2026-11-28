/*
 * XREFs of DAD_DragMove @ 0x1800CD3B0
 * Callers:
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x180291068 (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 * Callees:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1800CD460 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

BOOL __stdcall DAD_DragMove(POINT pt)
{
  CDragDropHelper *v1; // rsi
  BOOL v2; // edi
  LONG x; // ebx
  HWND v4; // rcx
  struct tagPOINT v6; // [rsp+20h] [rbp-28h] BYREF
  tagRECT v7; // [rsp+28h] [rbp-20h] BYREF

  v1 = g_pdiDragImages;
  v2 = 0;
  x = pt.x;
  if ( g_pdiDragImages )
  {
    v6 = pt;
    v4 = (HWND)*((_QWORD *)g_pdiDragImages + 3);
    v7 = 0LL;
    if ( v4 && GetWindowRect(v4, &v7) )
    {
      v6.y += v7.top;
      v6.x = x + v7.left;
    }
    if ( (int)CDragDropHelper::DragOver((CDragDropHelper *)((char *)v1 + 8), &v6, 0) >= 0 )
      return 1;
  }
  return v2;
}
