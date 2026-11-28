/*
 * XREFs of ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1800F2E54
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800F2E10 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802E4380 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z @ 0x1802E5710 (-OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z.c)
 * Callees:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1800F2E7C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 */

_BOOL8 __fastcall CDefView::IsSafeToDefaultVerb(CDefView *this)
{
  return CDefView::_ZoneCheckFrame(this, 4u, 1) == 0;
}
