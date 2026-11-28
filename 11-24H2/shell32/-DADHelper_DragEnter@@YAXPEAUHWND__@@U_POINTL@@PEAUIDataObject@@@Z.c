/*
 * XREFs of ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x180291924
 * Callers:
 *     ?DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B4670 (-DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180587540 (-DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     DAD_DragEnterEx2 @ 0x1802918A0 (DAD_DragEnterEx2.c)
 */

void __fastcall DADHelper_DragEnter(HWND hwndTarget, struct _POINTL a2, struct IDataObject *a3)
{
  LONG x; // ebx
  POINT ptStart; // [rsp+20h] [rbp-48h]
  LONG y; // [rsp+2Ch] [rbp-3Ch]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  x = a2.x;
  y = a2.y;
  Rect = 0LL;
  GetWindowRect(hwndTarget, &Rect);
  if ( (GetWindowLongW(hwndTarget, -20) & 0x400000) != 0 )
    ptStart.x = Rect.right - x;
  else
    ptStart.x = x - Rect.left;
  ptStart.y = y - Rect.top;
  DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
