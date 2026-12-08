/*
 * XREFs of ??$ndisSetContextVerifierDummyHandlers@U_NDIS_FILTER_DRIVER_CHARACTERISTICS@@@@YAXPEAU_NDIS_FILTER_DRIVER_CHARACTERISTICS@@@Z
 * Callers:
 *     NdisFRegisterFilterDriver
 * Callees:
 *     <none>
 */

void (__fastcall *__fastcall ndisSetContextVerifierDummyHandlers<_NDIS_FILTER_DRIVER_CHARACTERISTICS>(
        PNDIS_FILTER_DRIVER_CHARACTERISTICS a1))(NDIS_HANDLE NdisFilterHandle, PNET_BUFFER_LIST NetBufferList, ULONG SendCompleteFlags)
{
  void (__fastcall *result)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG); // rax

  if ( a1->SendNetBufferListsHandler )
  {
    if ( !a1->SendNetBufferListsCompleteHandler )
    {
      result = (void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG))SendNetBufferListsCompleteDummyHandler;
      a1->SendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))SendNetBufferListsCompleteDummyHandler;
    }
  }
  else if ( a1->SendNetBufferListsCompleteHandler )
  {
    result = (void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG))SendNetBufferListsDummyHandler;
    a1->SendNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))SendNetBufferListsDummyHandler;
  }
  if ( a1->ReceiveNetBufferListsHandler )
  {
    if ( !a1->ReturnNetBufferListsHandler )
    {
      result = (void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG))ReturnNetBufferListsDummyHandler;
      a1->ReturnNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ReturnNetBufferListsDummyHandler;
    }
  }
  else if ( a1->ReturnNetBufferListsHandler )
  {
    result = (void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG))IndicateReceiveNetBufferListsDummyHandler;
    a1->ReceiveNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))IndicateReceiveNetBufferListsDummyHandler;
  }
  return result;
}
