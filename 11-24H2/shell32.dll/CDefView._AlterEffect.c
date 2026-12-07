/*
 * XREFs of ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 * Callers:
 *     ?AlterEffect@CDefView@@UEAAXKPEAKI@Z
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 */

void __fastcall CDefView::_AlterEffect(struct IViewSettings **this, char a2, unsigned int *a3, char a4)
{
  int ViewMode; // r14d

  if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(this + 1)) )
  {
    ViewMode = IViewSettings_GetViewMode(this[173]);
    if ( (unsigned int)CDefView::_IsPositionedView(this)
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
      {
        *a3 = 0;
      }
    }
  }
}
