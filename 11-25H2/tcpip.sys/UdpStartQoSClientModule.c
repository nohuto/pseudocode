/*
 * XREFs of UdpStartQoSClientModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 UdpStartQoSClientModule()
{
  NTSTATUS started; // eax
  unsigned __int32 v1; // ebx

  started = InetStartQoS((char *)&UdpInetTransport);
  v1 = started;
  if ( started < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_QOS_CLIENT_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
    }
  }
  else
  {
    UdpStartedModules |= 0x80uLL;
  }
  return v1;
}
