/*
 * XREFs of UdpStartNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 UdpStartNetworkModule()
{
  NTSTATUS started; // eax
  unsigned __int32 v1; // ebx

  started = InetStartNlClientTransport((char *)&UdpInetTransport, 192, (__int64)&UdpNlClientDispatch);
  v1 = started;
  if ( started < 0 )
  {
    if ( (unk_1402339CB & 1) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
    }
  }
  else
  {
    UdpStartedModules |= 8uLL;
  }
  return v1;
}
