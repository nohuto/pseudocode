/*
 * XREFs of UdpStartNetworkModule @ 0x140158F80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 *     InetStartNlClientTransport @ 0x1401B51BC (InetStartNlClientTransport.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartNlClientTransport(&UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( (byte_1402338AB & 1) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NLNPI_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 8uLL;
  }
  return v1;
}
