/*
 * XREFs of ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z
 * Callers:
 *     ?DragEnter@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     DAD_DragEnterEx2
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
  {
    ptStart.x = Rect.right - x;
  }
  else
  {
    ptStart.x = x - Rect.left;
  }
  ptStart.y = y - Rect.top;
  DAD_DragEnterEx2(hwndTarget, ptStart, a3);
}
