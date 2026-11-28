/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1402792AC
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027B598 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x140101734 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IsTrafficMatchV6 @ 0x14027807C (IsTrafficMatchV6.c)
 *     IPsecCompareSpecificTuples @ 0x14027D630 (IPsecCompareSpecificTuples.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacketV6(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  _BYTE v9[64]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a3 + 8);
  memset(v9, 0, sizeof(v9));
  v5 = 0LL;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v9);
  if ( !(unsigned int)IsTrafficMatchV6(v3 + 1064, (__int64)v9, 0LL)
    || !(unsigned int)IPsecCompareSpecificTuples(v3 + 1116, &v9[52], 0LL) )
  {
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"IPSecValidateNLInfoOnInboundTransportModePacketV6", -1070202877);
    v5 = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecValidateNLInfoOnInboundTransportModePacketV6", 3085LL);
  }
  return v5;
}
