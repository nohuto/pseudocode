/*
 * XREFs of ?SendNetBufferListsDummyHandler@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NdisFSendNetBufferLists
 */

void __fastcall SendNetBufferListsDummyHandler(
        _QWORD *NdisFilterHandle,
        PNET_BUFFER_LIST NetBufferList,
        NDIS_PORT_NUMBER PortNumber,
        ULONG SendFlags)
{
  if ( *(_BYTE *)NdisFilterHandle != 5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ++NdisFilterHandle[116];
  NdisFSendNetBufferLists(NdisFilterHandle, NetBufferList, PortNumber, SendFlags);
}
