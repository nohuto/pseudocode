/*
 * XREFs of ?_IsInsertMarkView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_IsInsertMarkView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
    && ((unsigned int)CDefView::_IsAutoArrange((CDefView *)this)
     || (unsigned int)IViewSettings_GetViewMode(this[173]) == 4
     || (unsigned int)IViewSettings_GetViewMode(this[173]) == 3) )
  {
    return 1;
  }
  return v2;
}
