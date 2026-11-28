/*
 * XREFs of ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18021C3C0
 * Callers:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1800CB21C (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileHidden(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_RemoveTile((COperationStatusService *)((char *)this - 104), a2);
}
