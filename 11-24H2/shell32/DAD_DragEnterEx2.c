/*
 * XREFs of DAD_DragEnterEx2 @ 0x1802918A0
 * Callers:
 *     ?DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z @ 0x180291924 (-DADHelper_DragEnter@@YAXPEAUHWND__@@U_POINTL@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180098DA0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1801AC800 (-_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18022EB58 (-_InitDragHelper@@YAHXZ.c)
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
