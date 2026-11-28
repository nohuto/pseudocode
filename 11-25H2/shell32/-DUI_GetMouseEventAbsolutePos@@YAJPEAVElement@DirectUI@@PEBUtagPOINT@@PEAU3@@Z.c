/*
 * XREFs of ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180541FE4
 * Callers:
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x1803562D8 (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180362ED0 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x18036CA48 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180060254 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ResultFromLastError @ 0x180220CB8 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
