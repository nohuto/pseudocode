/*
 * XREFs of IPSecFireDiagEvent @ 0x1401172B8
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1400553B0 (IpSecTlPacketsOutProcessing.c)
 *     IpSecEspDecryptInbound @ 0x14005C6D0 (IpSecEspDecryptInbound.c)
 *     IpSecEspAuthCompleteInbound @ 0x14005D490 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitInbound @ 0x14005E700 (IpSecEspInitInbound.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CE2C0 (IpSecTlPacketsInProcessing.c)
 *     IPsecVerifyFragment @ 0x140188658 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x14018B544 (IPSecFireExternalDiagEvent.c)
 *     IpSecAhInitInbound @ 0x14018B820 (IpSecAhInitInbound.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x140267A90 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecAhProcessDataInbound @ 0x1402697B0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x140269874 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x140269B3C (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x140269CF0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x140269E7C (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspCompleteOutbound @ 0x140272E60 (IpSecEspCompleteOutbound.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1402795B0 (IpSecEspProcessOutbound.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x14027A824 (IpSecEspAuthInbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027AC08 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x14027B1FC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IPsecCopy5TupleToEventHeader @ 0x14005CB88 (IPsecCopy5TupleToEventHeader.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x140101494 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IPSecFireDiagEvent(int *a1, unsigned __int16 *a2, __int64 a3, int a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  _QWORD v12[8]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[30]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v14[4]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v15; // [rsp+160h] [rbp+60h]
  __int64 v16; // [rsp+168h] [rbp+68h]

  memset(v13, 0, sizeof(v13));
  v14[3] = 0;
  v16 = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_14022F7C4);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL, 0LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = (int *)v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, (__int64)v13);
    LODWORD(v13[17]) = 4;
    v13[18] = v14;
    v14[0] = a6;
    v14[2] = a5;
    v14[1] = a4;
    v15 = a3;
    if ( a2 )
      LOWORD(v16) = *a2;
    return FwpmEventProviderFireNetEvent0(
             gIPsecEventDiagHandle,
             v13,
             a7,
             0LL,
             v12[0],
             v12[1],
             v12[2],
             v12[3],
             v12[4],
             v12[5],
             v12[6],
             v12[7]);
  }
  return result;
}
