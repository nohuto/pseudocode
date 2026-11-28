/*
 * XREFs of ?DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18028BF10
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1800CD230 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 */

__int64 __fastcall CDragDropHelper::DragEnter(CDragDropHelper *this, HWND a2, IUnknown *a3, struct tagPOINT *a4)
{
  return CDragDropHelper::DragEnterWithScroll(this, a2, 0LL, a3, a4);
}
