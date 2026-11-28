/*
 * XREFs of ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x180014FE8
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801BBE70 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801DD230 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E4F20 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1802E9550 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x180014938 (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180015050 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180019624 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_IsInsertMarkView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52))
    && ((unsigned int)CDefView::_IsAutoArrange((CDefView *)this)
     || IViewSettings_GetViewMode(this[173]) == FVM_DETAILS
     || IViewSettings_GetViewMode(this[173]) == FVM_LIST) )
  {
    return 1;
  }
  return v2;
}
