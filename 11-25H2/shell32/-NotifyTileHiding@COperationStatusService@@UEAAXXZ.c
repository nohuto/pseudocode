/*
 * XREFs of ?NotifyTileHiding@COperationStatusService@@UEAAXXZ @ 0x1803BE2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileHiding(COperationStatusService *this)
{
  COperationStatusService::_HideMainWindowIfNeeded((COperationStatusService *)((char *)this - 104), 0LL);
}
