/*
 * XREFs of UdpStartQoSClientModule @ 0x1401590B0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 *     InetStartQoS @ 0x1401B5B54 (InetStartQoS.c)
 */

__int64 UdpStartQoSClientModule()
{
  int started; // eax
  unsigned int v1; // ebx

  started = InetStartQoS(&UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( (byte_1402339CB & 1) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_QOS_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 0x80uLL;
  }
  return v1;
}
