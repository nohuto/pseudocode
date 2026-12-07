/*
 * XREFs of ?_IsPositionableView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_IsPositionableView(struct IViewSettings **this)
{
  int ViewMode; // eax
  unsigned int v3; // edx

  ViewMode = IViewSettings_GetViewMode(this[173]);
  if ( ((_DWORD)this[111] & 0x20000000) != 0 )
  {
    return 0;
  }
  v3 = 1;
  if ( (unsigned int)(ViewMode - 1) > 1 && (unsigned int)(ViewMode - 5) > 2 )
  {
    return 0;
  }
  return v3;
}
