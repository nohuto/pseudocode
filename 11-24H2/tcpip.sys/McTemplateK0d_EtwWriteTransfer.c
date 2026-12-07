/*
 * XREFs of McTemplateK0d_EtwWriteTransfer
 * Callers:
 *     DriverEntry
 *     EQoSpProcessAppMarkingSettings
 *     EQoSpProcessPolicyChange
 *     EQoSpProcessTcpAutoTuningSettings
 *     InetFilterIndicationBySessionInformationAf
 *     IpNlpFeatureFallbackCheck
 *     IpNlpFilterIndicationBySessionInformation
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppValidateSettingsOnReconnectWorker
 *     Ipv4pValidateRoutingHeaderForSend
 *     Ipv6pValidateRoutingHeaderForSend
 *     RssCreateAdapter
 *     RssQueryPortRssInfo
 *     TcpipEtwCallback
 *     TcpipPowerNsiSetPowerPolicy
 *     TcpipPowerResiliencyPhaseCallback
 *     UdpPortPoolReferenceFunction
 *     UdpStartConfigModule
 *     UdpStartInetModule
 *     UdpStartNetworkModule
 *     UdpStartProviderModule
 *     UdpStartQoSClientModule
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0d_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-38h] BYREF
  int *v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  v6 = &v9;
  v8 = 0;
  v7 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, &v5);
}
