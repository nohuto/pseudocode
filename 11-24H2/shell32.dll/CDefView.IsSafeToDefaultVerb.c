/*
 * XREFs of ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?OnSelectionSpotlightContextMenu@CDefView@@UEAAJPEBUtagPOINT@@H@Z
 * Callees:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 */

_BOOL8 __fastcall CDefView::IsSafeToDefaultVerb(CDefView *this)
{
  return (unsigned int)CDefView::_ZoneCheckFrame(this, 4, 1) == 0;
}
