/*
 * XREFs of ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18018750C
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180187114 (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E4F20 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?AlterEffect@CDefView@@UEAAXKPEAKI@Z @ 0x1802DE100 (-AlterEffect@CDefView@@UEAAXKPEAKI@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180015050 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180019624 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18002B920 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801875D0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 */

void __fastcall CDefView::_AlterEffect(struct IViewSettings **this, char a2, unsigned int *a3, char a4)
{
  int ViewMode; // r14d

  if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(this + 1)) )
  {
    ViewMode = IViewSettings_GetViewMode(this[173]);
    if ( (unsigned int)CDefView::_IsPositionedView((CDefView *)this)
      || !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52)) && (unsigned int)(ViewMode - 3) <= 1 )
    {
      if ( (a4 & 2) != 0 )
      {
        if ( (a2 & 0x2D) == 1 )
        {
          *a3 = 2;
        }
        else if ( (a2 & 2) != 0 )
        {
          *a3 |= 2u;
        }
      }
    }
    else if ( (a4 & 1) != 0 )
    {
      *a3 &= ~2u;
      if ( (a2 & 0x2D) == 1 )
        *a3 = 0;
    }
  }
}
