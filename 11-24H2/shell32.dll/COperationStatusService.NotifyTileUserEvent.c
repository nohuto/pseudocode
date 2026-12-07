/*
 * XREFs of ?NotifyTileUserEvent@COperationStatusService@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ
 */

void __fastcall COperationStatusService::NotifyTileUserEvent(COperationStatusServiceTimer **this)
{
  COperationStatusServiceTimer::Set(this[18]);
}
