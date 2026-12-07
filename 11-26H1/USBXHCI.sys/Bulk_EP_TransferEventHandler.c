/*
 * XREFs of Bulk_EP_TransferEventHandler
 * Callers:
 *     Endpoint_TransferEventHandler
 *     Interrupter_DeferredWorkProcessor
 *     TR_TransferEventHandler
 * Callees:
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 */

char __fastcall Bulk_EP_TransferEventHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    return Bulk_ProcessTransferEventWithED1(a1, a2, a3, a4);
  }
  else
  {
    return Bulk_ProcessTransferEventWithED0(a1, a2);
  }
}
