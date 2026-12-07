/*
 * XREFs of ?ndisIsVerifierDummyHandler@@YA_NPEAX@Z
 * Callers:
 *     ?ndisSetupDownwardHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetupUpwardHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ndisIsVerifierDummyHandler(
        void (__fastcall *a1)(NDIS_HANDLE NdisFilterHandle, PNET_BUFFER_LIST NetBufferList, ULONG SendCompleteFlags))
{
  return (char *)a1 == (char *)SendNetBufferListsDummyHandler
      || a1 == SendNetBufferListsCompleteDummyHandler
      || (char *)a1 == (char *)IndicateReceiveNetBufferListsDummyHandler
      || a1 == ReturnNetBufferListsDummyHandler;
}
