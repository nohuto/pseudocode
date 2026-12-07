/*
 * XREFs of ?IndicateReceiveNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NdisFIndicateReceiveNetBufferLists
 */

void __fastcall IndicateReceiveNetBufferListsDummyHandler(
        _QWORD *NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferLists,
        NDIS_PORT_NUMBER PortNumber,
        ULONG NumberOfNetBufferLists,
        ULONG ReceiveFlags)
{
  if ( *(_BYTE *)NdisFilterHandle != 5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ++NdisFilterHandle[118];
  NdisFIndicateReceiveNetBufferLists(NdisFilterHandle, NetBufferLists, PortNumber, NumberOfNetBufferLists, ReceiveFlags);
}
