/*
 * XREFs of McTemplateK0d_EtwWriteTransfer @ 0x1401269D0
 * Callers:
 *     InetFilterIndicationBySessionInformationAf @ 0x140026950 (InetFilterIndicationBySessionInformationAf.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14004A020 (IppParseAncillaryDataForSourceAndInterface.c)
 *     UdpPortPoolReferenceFunction @ 0x14007EC50 (UdpPortPoolReferenceFunction.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x14007FC10 (IpNlpFilterIndicationBySessionInformation.c)
 *     TcpipPowerResiliencyPhaseCallback @ 0x140111F80 (TcpipPowerResiliencyPhaseCallback.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x14011D470 (IppValidateSettingsOnReconnectWorker.c)
 *     TcpipPowerNsiSetPowerPolicy @ 0x140126920 (TcpipPowerNsiSetPowerPolicy.c)
 *     TcpipEtwCallback @ 0x140141A14 (TcpipEtwCallback.c)
 *     EQoSpProcessPolicyChange @ 0x140141ED4 (EQoSpProcessPolicyChange.c)
 *     UdpStartConfigModule @ 0x1401568F0 (UdpStartConfigModule.c)
 *     UdpStartInetModule @ 0x1401573F0 (UdpStartInetModule.c)
 *     UdpStartProviderModule @ 0x1401585D0 (UdpStartProviderModule.c)
 *     UdpStartQoSClientModule @ 0x140158E90 (UdpStartQoSClientModule.c)
 *     UdpStartNetworkModule @ 0x140158F80 (UdpStartNetworkModule.c)
 *     IpNlpFeatureFallbackCheck @ 0x14017F120 (IpNlpFeatureFallbackCheck.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x140194570 (Ipv4pValidateRoutingHeaderForSend.c)
 *     Ipv6pValidateRoutingHeaderForSend @ 0x140198E20 (Ipv6pValidateRoutingHeaderForSend.c)
 *     EQoSpProcessAppMarkingSettings @ 0x140258CC4 (EQoSpProcessAppMarkingSettings.c)
 *     EQoSpProcessTcpAutoTuningSettings @ 0x140258DD8 (EQoSpProcessTcpAutoTuningSettings.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x140261870 (RssQueryPortRssInfo.c)
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0d_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
