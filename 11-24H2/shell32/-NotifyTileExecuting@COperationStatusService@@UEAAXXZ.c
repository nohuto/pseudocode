/*
 * XREFs of ?NotifyTileExecuting@COperationStatusService@@UEAAXXZ @ 0x1803B6420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileExecuting(COperationStatusService *this)
{
  COperationStatusService::_AlertTileTimeRemainingCalculation((COperationStatusService *)((char *)this - 104));
}
