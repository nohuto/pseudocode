/*
 * XREFs of ?_CanPositionByAnchor@CDefView@@AEAAHXZ
 * Callers:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 */

__int64 __fastcall CDefView::_CanPositionByAnchor(CDefView *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (*((_DWORD *)this + 222) & 0x40000100) != 0
    && (unsigned int)CDefView::_IsPositionedView((struct IViewSettings **)this) )
  {
    return (unsigned int)CDefView::_IsAutoArrange(this) == 0;
  }
  return v1;
}
