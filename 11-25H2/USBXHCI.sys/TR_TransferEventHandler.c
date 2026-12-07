/*
 * XREFs of TR_TransferEventHandler
 * Callers:
 *     Endpoint_TransferEventHandler
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_EP_TransferEventHandler
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 *     Control_EP_TransferEventHandler
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 */

char __fastcall TR_TransferEventHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax

  if ( a2 )
  {
    v4 = *(char (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)(a2 + 32) + 88LL);
    if ( v4 == Bulk_EP_TransferEventHandler )
    {
      if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
      {
        return Bulk_ProcessTransferEventWithED1(a1, a2, (__int64)Bulk_EP_TransferEventHandler, a4);
      }
      else
      {
        return Bulk_ProcessTransferEventWithED0(a1, a2);
      }
    }
    if ( (char *)v4 == (char *)Isoch_EP_TransferEventHandler )
    {
      if ( (*(_DWORD *)(a1 + 12) & 4) != 0 )
      {
        return Isoch_ProcessTransferEventWithED1((_QWORD *)a1, a2);
      }
      else
      {
        return Isoch_ProcessTransferEventWithED0(a1, a2, (__int64)Isoch_EP_TransferEventHandler, a4);
      }
    }
    if ( (char *)v4 != (char *)Control_EP_TransferEventHandler )
    {
      return ((__int64 (*)(void))v4)();
    }
    return Control_EP_TransferEventHandler(a1, a2);
  }
  if ( (*(_DWORD *)a1 & 3) == 0 )
  {
    a2 = 0LL;
    return Control_EP_TransferEventHandler(a1, a2);
  }
  if ( (*(_DWORD *)a1 & 3) == 1LL || (unsigned __int64)(*(_DWORD *)a1 & 3) - 2 > 1 )
  {
    return 0;
  }
  else
  {
    return Bulk_EP_TransferEventHandler(a1, 0LL, a3, a4);
  }
}
