/*
 * XREFs of Control_EP_TransferEventHandler
 * Callers:
 *     Endpoint_TransferEventHandler
 *     Interrupter_DeferredWorkProcessor
 *     TR_TransferEventHandler
 * Callees:
 *     Control_ProcessTransferEventWithED0
 *     Control_ProcessTransferEventWithED1
 */

char __fastcall Control_EP_TransferEventHandler(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    return Control_ProcessTransferEventWithED1((__int64 *)a1, a2);
  }
  else
  {
    return Control_ProcessTransferEventWithED0(a1, a2);
  }
}
