/*
 * XREFs of ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1800A0448
 * Callers:
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C1C50 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801E2180 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E8CA0 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z @ 0x1802E3790 (-MoveObjects@CDefView@@UEAAJPEBQEFBU_ITEMID_CHILD@@IH@Z.c)
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18009FDC8 (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800A04B0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800A4AB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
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
