/*
 * XREFs of ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800CB3D0
 * Callers:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1800CB21C (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?NotifyTileHiding@COperationStatusService@@UEAAXXZ @ 0x1803B6440 (-NotifyTileHiding@COperationStatusService@@UEAAXXZ.c)
 *     ?NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803B64F0 (-NotifyTileSecondTryCancel@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z @ 0x1800CBA7C (-_IsOkToCloseMainWindow@COperationStatusService@@AEAA_NPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1803BAFA0 (-_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::_HideMainWindowIfNeeded(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  if ( COperationStatusService::_IsOkToCloseMainWindow(this, a2) )
  {
    COperationStatusService::_DestroyAnimationTimer(this);
    DirectUI::NativeHWNDHost::ShowWindow(this, 0);
  }
}
