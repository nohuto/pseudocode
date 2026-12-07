/*
 * XREFs of Endpoint_StoppedCompletionCode
 * Callers:
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_ValidateED0TrbPointerOnMismatch
 *     Control_ProcessTransferEventWithED0
 *     Control_ProcessTransferEventWithED1
 *     Endpoint_TransferEventHandler
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 * Callees:
 *     <none>
 */

bool __fastcall Endpoint_StoppedCompletionCode(int a1)
{
  return (unsigned int)(a1 - 26) <= 2;
}
