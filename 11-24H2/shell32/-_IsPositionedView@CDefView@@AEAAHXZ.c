/*
 * XREFs of ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1800F2DC0
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1800F2280 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F27A0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18018EA9C (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802E1C30 (-GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1802ECF7C (-_CanPositionByAnchor@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800A04B0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x18022F508 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_IsPositionedView(CDefView *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 416)) )
    return (unsigned int)CDefView::_IsPositionableView(this) != 0;
  return v2;
}
