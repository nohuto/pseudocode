/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x18037270C
 * Callers:
 *     ?_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x1802588A8 (-_HandlePointerInput@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180258DA0 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025B630 (-_OnMouseDown@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025B730 (-_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F0B4 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180372590 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall DUI_GetMouseEventAbsolutePos(
        struct DirectUI::Element *a1,
        const struct tagPOINT *a2,
        struct tagPOINT *a3)
{
  int ElementRootHWND; // r8d
  HWND hWnd[2]; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  hWnd[0] = 0LL;
  *a3 = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(a1, hWnd);
  if ( ElementRootHWND >= 0 )
  {
    Rect = 0LL;
    if ( GetWindowRect(hWnd[0], &Rect) )
    {
      *(_OWORD *)hWnd = 0LL;
      ElementRootHWND = DirectUI::Element::GetRootRelativeBounds(a1, (struct tagRECT *)hWnd);
      if ( ElementRootHWND >= 0 )
      {
        a3->x = Rect.left + LODWORD(hWnd[0]) + a2->x;
        a3->y = Rect.top + HIDWORD(hWnd[0]) + a2->y;
      }
    }
    else
    {
      return (unsigned int)ResultFromLastError();
    }
  }
  return (unsigned int)ElementRootHWND;
}
