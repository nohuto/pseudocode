/*
 * XREFs of TcpStopConfigModule @ 0x14014C000
 * Callers:
 *     <none>
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147DE0 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpPortPropertyResetAllObjects @ 0x14014AB28 (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1401B4C98 (InetStopNsiProvider.c)
 */

PVOID *TcpStopConfigModule()
{
  int IsEnabledDeviceUsageNoInline; // ebx
  _QWORD *v1; // rax
  PVOID *result; // rax

  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
  InetStopNsiProvider(&TcpInetTransport);
  if ( qword_14022A2E8 )
  {
    ExFreePoolWithTag(&qword_14022A2E8, 0x4E706354u);
    qword_14022A2E8 = 0LL;
    v1 = &off_140219268;
    if ( !IsEnabledDeviceUsageNoInline )
      v1 = &off_1402182F8;
    *v1 = &TcpipDefaultSdData;
  }
  result = TcpPortPropertyResetAllObjects();
  TcpStartedModules &= ~0x10uLL;
  return result;
}
