/*
 * XREFs of TcpStartConfigModule @ 0x14014BEA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x140147DE0 (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline.c)
 *     TcpPortPropertyInitialize @ 0x14014AA24 (TcpPortPropertyInitialize.c)
 *     TcpPortPropertyResetAllObjects @ 0x14014AB28 (TcpPortPropertyResetAllObjects.c)
 *     TcpQueryGlobalObjectSecurity @ 0x14014AE84 (TcpQueryGlobalObjectSecurity.c)
 *     InetStartNsiProvider @ 0x1401B4B88 (InetStartNsiProvider.c)
 */

__int64 TcpStartConfigModule()
{
  int IsEnabledDeviceUsageNoInline; // edi
  char v1; // bp
  int started; // ebx
  _QWORD *v3; // rsi
  _QWORD *v4; // rcx
  int v5; // eax
  void *v6; // rdx

  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
  v1 = 0;
  started = TcpPortPropertyInitialize();
  v3 = &off_140219268;
  if ( started >= 0 )
  {
    v1 = 1;
    if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    {
      v4 = &off_140219268;
      if ( !IsEnabledDeviceUsageNoInline )
        v4 = &off_1402182F8;
      *v4 = qword_14022A2E8;
    }
    if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
      v5 = Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
    else
      v5 = Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline();
    v6 = &TcpNsiInterfaceDispatch;
    if ( !v5 )
      v6 = &TcpNsiInterfaceDispatch_UnVersioned;
    started = InetStartNsiProvider(&TcpInetTransport, v6);
    if ( started >= 0 )
    {
      TcpStartedModules |= 0x10uLL;
      return (unsigned int)started;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_51d71de6cec2340c8e07230f6d121707_Traceguids,
        started);
    }
  }
  if ( qword_14022A2E8 )
  {
    ExFreePoolWithTag(&qword_14022A2E8, 0x4E706354u);
    qword_14022A2E8 = 0LL;
    if ( !IsEnabledDeviceUsageNoInline )
      v3 = &off_1402182F8;
    *v3 = &TcpipDefaultSdData;
  }
  if ( v1 )
    TcpPortPropertyResetAllObjects();
  return (unsigned int)started;
}
