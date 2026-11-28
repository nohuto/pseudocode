/*
 * XREFs of IPSecAuditEvent @ 0x14012F0EC
 * Callers:
 *     IpSecEspInitInbound @ 0x14005E780 (IpSecEspInitInbound.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CA510 (IpSecTlPacketsInProcessing.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x14010D184 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecSignalReplayCheckFailure @ 0x14026526C (IPSecSignalReplayCheckFailure.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x140267A90 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1402685AC (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPSecLookupSaInbound @ 0x140276AE0 (IPSecLookupSaInbound.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x14027AFA0 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x14027B0D0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPsecHandleAuthFailureInbound @ 0x14027F7EC (IPsecHandleAuthFailureInbound.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

void __fastcall IPSecAuditEvent(_DWORD *a1, int a2, ULONG a3)
{
  KIRQL v5; // si
  char v6; // bp
  _SE_ADT_PARAMETER_ARRAY *v7; // rbx
  __int128 v8; // xmm0
  int v9; // [rsp+30h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C0h] BYREF
  _DWORD Data[32]; // [rsp+50h] [rbp-A8h] BYREF

  v9 = a2;
  DestinationString = 0LL;
  memset((char *)Data + 2, 0, 0x7EuLL);
  v5 = 0;
  v6 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    v5 = KfRaiseIrql(2u);
    v6 = 1;
  }
  v7 = *(_SE_ADT_PARAMETER_ARRAY **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext + 8);
  memset(v7, 0, sizeof(_SE_ADT_PARAMETER_ARRAY));
  RtlInitUnicodeString(&DestinationString, L"IPsec");
  v7->AuditId = a3;
  v7->Type = 16;
  v7->CategoryId = 1;
  if ( *a1 == 4 )
  {
    Data[1] = _byteswap_ulong(a1[1]);
    LOWORD(Data[0]) = 2;
  }
  else
  {
    v8 = *(_OWORD *)(a1 + 1);
    LOWORD(Data[0]) = 23;
    *(_OWORD *)&Data[2] = v8;
  }
  SeSetAuditParameter(v7, SeAdtParmTypeSockAddrNoPort, 0, Data);
  SeSetAuditParameter(v7, SeAdtParmTypeHexUlong, 1u, &v9);
  v7->ParameterCount = 2;
  SeReportSecurityEventWithSubCategory(0, &DestinationString, 0LL, v7, 0x67u);
  if ( v6 )
    KeLowerIrql(v5);
}
