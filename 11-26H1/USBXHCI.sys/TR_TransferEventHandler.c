/*
 * XREFs of TR_TransferEventHandler
 * Callers:
 *     Endpoint_TransferEventHandler
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_EP_TransferEventHandler
 *     Control_EP_TransferEventHandler
 */

char __fastcall TR_TransferEventHandler(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a2 )
  {
    return (*(__int64 (**)(void))(*(_QWORD *)(a2 + 32) + 88LL))();
  }
  if ( (*a1 & 3) == 0 )
  {
    return Control_EP_TransferEventHandler((__int64)a1, 0LL);
  }
  if ( (*a1 & 3) == 1LL || (unsigned __int64)(*a1 & 3) - 2 > 1 )
  {
    return 0;
  }
  return Bulk_EP_TransferEventHandler((__int64)a1, 0LL, a3, a4);
}
