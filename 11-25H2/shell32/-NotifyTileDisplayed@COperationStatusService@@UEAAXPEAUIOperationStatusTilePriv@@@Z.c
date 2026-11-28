/*
 * XREFs of ?NotifyTileDisplayed@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803BE2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileDisplayed(
        DirectUI::Element **this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_OnTileShown(this - 13, a2);
}
