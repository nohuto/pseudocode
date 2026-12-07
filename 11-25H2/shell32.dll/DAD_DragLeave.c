/*
 * XREFs of DAD_DragLeave
 * Callers:
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ
 *     ?DragLeave@CRunDlg@@UEAAJXZ
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ
 */

BOOL __stdcall DAD_DragLeave()
{
  BOOL v0; // ebx

  v0 = 0;
  if ( g_pdiDragImages )
  {
    return (int)CDragDropHelper::DragLeave((CDragDropHelper *)((char *)g_pdiDragImages + 8)) >= 0;
  }
  return v0;
}
