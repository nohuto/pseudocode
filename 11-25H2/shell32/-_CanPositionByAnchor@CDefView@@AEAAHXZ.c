/*
 * XREFs of ?_CanPositionByAnchor@CDefView@@AEAAHXZ @ 0x1802F3E50
 * Callers:
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18015EF18 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z @ 0x1801DD230 (-_SelectAndPosition@CDefView@@AEAAJPEBUtagLCITEM@@IPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x180014938 (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18002B920 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_CanPositionByAnchor(CDefView *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (*((_DWORD *)this + 222) & 0x40000100) != 0 && (unsigned int)CDefView::_IsPositionedView(this) )
    return (unsigned int)CDefView::_IsAutoArrange(this) == 0;
  return v1;
}
