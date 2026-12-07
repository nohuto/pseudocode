/*
 * XREFs of UdpStartConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline
 *     InetStartNsiProvider
 *     McTemplateK0d_EtwWriteTransfer
 */

__int64 UdpStartConfigModule()
{
  int IsEnabledDeviceUsageNoInline; // eax
  void *v1; // rdx
  int started; // eax
  unsigned int v3; // ebx

  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
  }
  v1 = &UdpNsiInterfaceDispatch;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v1 = &UdpNsiInterfaceDispatch_UnVersioned;
  }
  started = InetStartNsiProvider((__int64)&UdpInetTransport, (__int64)v1);
  v3 = started;
  if ( started < 0 )
  {
    if ( (unk_1402338AB & 1) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NSI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
    }
  }
  else
  {
    UdpStartedModules |= 0x20uLL;
  }
  return v3;
}
