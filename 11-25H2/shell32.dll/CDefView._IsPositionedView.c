/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?_IsPositionableView@CDefView@@AEAAHXZ
 *     ?IsGroupView@CDefView@@UEAAHXZ
 */

__int64 __fastcall CDefView::_IsPositionedView(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)(this + 52)) )
  {
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  }
  return v2;
}
