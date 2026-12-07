/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV6
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 * Callees:
 *     IPsecCompareSpecificTuples
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IsTrafficMatchV6
 *     memset
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV6(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD v9[8]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  memset(v9, 0, sizeof(v9));
  v5 = 0LL;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v9);
  if ( !(unsigned int)IsTrafficMatchV6((_QWORD *)(v3 + 1064), v9, 0LL)
    || !(unsigned int)IPsecCompareSpecificTuples(v3 + 1116, (__int64)&v9[6] + 4, 0) )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, "IPSecValidateNLInfoOnInboundTransportModePacketV6", -1070202877);
    v5 = v7;
    if ( v7 )
    {
      WfpReportErrorIPSec(v7, "IPSecValidateNLInfoOnInboundTransportModePacketV6", 3085LL);
    }
  }
  return v5;
}
