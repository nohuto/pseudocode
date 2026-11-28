/*
 * XREFs of UdpStartProviderModule @ 0x1401585D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 *     InetStartTlProviderTransport @ 0x1401B525C (InetStartTlProviderTransport.c)
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // eax
  unsigned int v3; // ebx

  started = InetStartTlProviderTransport(&UdpInetTransport, a2, &UdpTlProviderCharacteristics, UdpTlProviderDispatch);
  v3 = started;
  if ( started < 0 )
  {
    if ( (byte_1402338AB & 1) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_TLNPI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 0x10uLL;
  }
  return v3;
}
