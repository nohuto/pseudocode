/*
 * XREFs of ?ReturnNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NdisFReturnNetBufferLists
 */

void __fastcall ReturnNetBufferListsDummyHandler(
        _QWORD *NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferLists,
        ULONG ReturnFlags)
{
  if ( *(_BYTE *)NdisFilterHandle != 5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ++NdisFilterHandle[119];
  NdisFReturnNetBufferLists(NdisFilterHandle, NetBufferLists, ReturnFlags);
}
