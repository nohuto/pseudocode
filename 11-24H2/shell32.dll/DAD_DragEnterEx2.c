/*
 * XREFs of DAD_DragEnterEx2
 * Callers:
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z
 * Callees:
 *     ?_InitDragHelper@@YAHXZ
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 */

BOOL __stdcall DAD_DragEnterEx2(HWND hwndTarget, const POINT ptStart, IDataObject *pdtObject)
{
  CDragDropHelper *v6; // rcx
  BOOL v7; // esi
  CDragDropHelper *v8; // rdi
  struct tagPOINT v10; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0;
  if ( (unsigned int)_InitDragHelper() )
  {
    v8 = g_pdiDragImages;
    v10 = ptStart;
    CDragDropHelper::_MapCoordsWindowToScreen(v6, hwndTarget, &v10);
    return (int)CDragDropHelper::DragEnterWithScroll(
                  (CDragDropHelper *)((char *)v8 + 8),
                  hwndTarget,
                  0LL,
                  (IUnknown *)pdtObject,
                  &v10) >= 0;
  }
  return v7;
}
