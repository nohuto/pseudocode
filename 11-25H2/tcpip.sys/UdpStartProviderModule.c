/*
 * XREFs of UdpStartProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 __fastcall UdpStartProviderModule(__int64 a1, __int64 a2)
{
  NTSTATUS started; // eax
  unsigned __int32 v3; // ebx

  started = InetStartTlProviderTransport(
              (__int64)&UdpInetTransport,
              a2,
              (__int64)&UdpTlProviderCharacteristics,
              (__int64)UdpTlProviderDispatch);
  v3 = started;
  if ( started < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_TLNPI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
    }
  }
  else
  {
    UdpStartedModules |= 0x10uLL;
  }
  return v3;
}
