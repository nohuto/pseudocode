/*
 * XREFs of IPSecInitiatorNegotiateSa
 * Callers:
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 * Callees:
 *     __security_check_cookie
 *     IPSecCheckExistingLarvalInboundSa
 *     IPSecCheckExistingLarvalInboundSaFailover
 *     IPSecDeleteInboundSa
 *     IPSecNegotiateSa
 *     IPSecTraceFilterFromIndexingInfo
 *     IPSecUpcallNotifySaNegotiation
 *     WfpConvertCorrelationIdToGuid
 *     WfpReportErrorIPSec
 *     WfpTransferActivityGuid
 *     WPP_SF_
 */

__int64 __fastcall IPSecInitiatorNegotiateSa(_DWORD *a1, int a2, _OWORD *a3, const GUID *a4, _QWORD *a5)
{
  __int64 v5; // rbx
  int v10; // eax
  void *v11; // rdx
  volatile signed __int32 *v13; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  GUID v16; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0LL;
  v14 = 0;
  v13 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
  }
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( (a1[19] & 0x20000) != 0 )
  {
    v10 = IPSecCheckExistingLarvalInboundSaFailover(a1, &v13);
  }
  else
  {
    v10 = IPSecCheckExistingLarvalInboundSa(a1, &v13);
  }
  if ( !v10
    && ((a1[19] |= 1u, (v5 = IPSecNegotiateSa((__int64)a1, &v14, &v15, a4, (__int64 *)&v13)) != 0)
     || (v5 = IPSecUpcallNotifySaNegotiation(v13, v11, a2, a3)) != 0) )
  {
    if ( v13 )
    {
      IPSecDeleteInboundSa((__int64 *)&v13, (unsigned __int32)v11);
    }
    WfpReportErrorIPSec(v5, "IPSecInitiatorNegotiateSa", 307LL);
  }
  else
  {
    WfpConvertCorrelationIdToGuid((__int64)v13, &v16);
    WfpTransferActivityGuid(a4, &v16);
    if ( a5 )
    {
      *a5 = v13;
    }
  }
  return v5;
}
