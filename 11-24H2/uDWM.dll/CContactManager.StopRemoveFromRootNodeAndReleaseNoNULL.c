/*
 * XREFs of ?StopRemoveFromRootNodeAndReleaseNoNULL@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 * Callers:
 *     ?_RemoveForcedPressHold@CContactManager@@AEAAXI@Z
 *     ?CancelStationaryAnimation@CContactManager@@AEAAXIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@@Z
 *     ?CancelStationaryAnimationsInRadius@CContactManager@@AEAAXW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@M@Z
 *     ?EnsureTouchPressHoldForContact@CContactManager@@AEAAJH_K@Z
 *     ?OnFlick@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERFLICK@@@Z
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 *     ?Reset@CContactManager@@QEAAJXZ
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 */

void __fastcall CContactManager::StopRemoveFromRootNodeAndReleaseNoNULL(CContactManager *this, struct CTouchVisual *a2)
{
  CContactManager::StopAndRemoveFromRootNode(this, a2);
  if ( a2 )
  {
    CBaseObject::Release(a2);
  }
}
