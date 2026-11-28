/*
 * XREFs of UdpStartConfigModule @ 0x140156B10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147DE0 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     InetStartNsiProvider @ 0x1401B4B88 (InetStartNsiProvider.c)
 */

__int64 UdpStartConfigModule()
{
  int IsEnabledDeviceUsageNoInline; // eax
  void *v1; // rdx
  int started; // eax
  unsigned int v3; // ebx

  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
  v1 = &UdpNsiInterfaceDispatch;
  if ( !IsEnabledDeviceUsageNoInline )
    v1 = &UdpNsiInterfaceDispatch_UnVersioned;
  started = InetStartNsiProvider(&UdpInetTransport, v1);
  v3 = started;
  if ( started < 0 )
  {
    if ( (byte_1402339CB & 1) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_NSI_PROVIDER_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        started);
  }
  else
  {
    UdpStartedModules |= 0x20uLL;
  }
  return v3;
}
